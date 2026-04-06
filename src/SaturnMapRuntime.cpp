#include "SaturnMapRuntime.h"

#include "SaturnArchitecture.h"

namespace {

bool layerEnabled(const QVariantMap &layer)
{
    return layer.value(QStringLiteral("enabled")).toBool();
}

} // namespace

MapLayerManager::MapLayerManager(QObject *parent)
    : QObject(parent)
{
}

QVariantList MapLayerManager::layerDefinitions() const
{
    return m_layerDefinitions;
}

QVariantList MapLayerManager::activeLayers() const
{
    return m_activeLayers;
}

QVariantMap MapLayerManager::viewportState() const
{
    return m_viewportState;
}

bool MapLayerManager::ready() const
{
    return m_ready;
}

void MapLayerManager::bindStateManager(SaturnStateManager *stateManager)
{
    m_stateManager = stateManager;
}

void MapLayerManager::bootstrapDefaultLayers()
{
    m_layerDefinitions = QVariantList{
        layerDefinition(QStringLiteral("base-map"), QStringLiteral("background"), QStringLiteral("style"), 0, true, true),
        layerDefinition(QStringLiteral("mpps-resources"), QStringLiteral("symbol"), QStringLiteral("mpps-source"), 10, true, true),
        layerDefinition(QStringLiteral("calculated-situation"), QStringLiteral("fill"), QStringLiteral("calculated-source"), 20, true, true),
        layerDefinition(QStringLiteral("coverage-line"), QStringLiteral("line"), QStringLiteral("coverage-source"), 30, true, true),
        layerDefinition(QStringLiteral("heatmap"), QStringLiteral("heatmap"), QStringLiteral("mpps-source"), 40, true, true),
        layerDefinition(QStringLiteral("labels"), QStringLiteral("symbol"), QStringLiteral("label-source"), 50, true, true)
    };

    rebuildActiveLayers();
    autoLoadMppsResources();
}

void MapLayerManager::syncViewport(double centerLon, double centerLat, double zoomLevel)
{
    const QVariantMap nextViewport{
        {QStringLiteral("centerLon"), centerLon},
        {QStringLiteral("centerLat"), centerLat},
        {QStringLiteral("zoomLevel"), zoomLevel}
    };

    if (m_viewportState == nextViewport)
        return;

    m_viewportState = nextViewport;
    emit viewportStateChanged();
}

void MapLayerManager::setLayerEnabled(const QString &layerId, bool enabled)
{
    bool changed = false;
    for (int i = 0; i < m_layerDefinitions.size(); ++i) {
        QVariantMap layer = m_layerDefinitions.at(i).toMap();
        if (layer.value(QStringLiteral("id")).toString() != layerId)
            continue;
        if (layer.value(QStringLiteral("enabled")).toBool() == enabled)
            return;
        layer.insert(QStringLiteral("enabled"), enabled);
        m_layerDefinitions[i] = layer;
        changed = true;
        break;
    }

    if (!changed)
        return;

    emit layerDefinitionsChanged();
    rebuildActiveLayers();
}

void MapLayerManager::updateCalculatedSituation(const QVariantList &objects)
{
    if (m_calculatedSituation == objects)
        return;

    m_calculatedSituation = objects;
    emit calculatedSituationChanged(m_calculatedSituation);
}

void MapLayerManager::autoLoadMppsResources()
{
    QVariantList resources;
    for (const QVariant &item : std::as_const(m_layerDefinitions)) {
        const QVariantMap layer = item.toMap();
        if (layer.value(QStringLiteral("autoLoad")).toBool())
            resources.append(layer);
    }

    if (!m_ready) {
        m_ready = true;
        emit readyChanged();
    }

    emit mppsResourcesLoaded(resources);
}

void MapLayerManager::rebuildActiveLayers()
{
    QVariantList active;
    for (const QVariant &item : std::as_const(m_layerDefinitions)) {
        const QVariantMap layer = item.toMap();
        if (layerEnabled(layer))
            active.append(layer);
    }

    if (m_activeLayers == active)
        return;

    m_activeLayers = active;
    emit activeLayersChanged();
}

QVariantMap MapLayerManager::layerDefinition(const QString &id,
                                             const QString &type,
                                             const QString &source,
                                             int zIndex,
                                             bool enabled,
                                             bool autoLoad) const
{
    return QVariantMap{
        {QStringLiteral("id"), id},
        {QStringLiteral("type"), type},
        {QStringLiteral("source"), source},
        {QStringLiteral("zIndex"), zIndex},
        {QStringLiteral("enabled"), enabled},
        {QStringLiteral("autoLoad"), autoLoad}
    };
}

AutoRenderSystem::AutoRenderSystem(QObject *parent)
    : QObject(parent)
{
    m_renderTimer.setSingleShot(true);
    m_renderTimer.setInterval(16);
    connect(&m_renderTimer, &QTimer::timeout, this, &AutoRenderSystem::performRender);
}

bool AutoRenderSystem::busy() const
{
    return m_busy;
}

int AutoRenderSystem::revision() const
{
    return m_revision;
}

QString AutoRenderSystem::pendingReason() const
{
    return m_pendingReason;
}

QVariantMap AutoRenderSystem::renderPayload() const
{
    return m_renderPayload;
}

void AutoRenderSystem::bindStateManager(SaturnStateManager *stateManager)
{
    m_stateManager = stateManager;

    connect(stateManager, &SaturnStateManager::centerLonChanged, this, &AutoRenderSystem::scheduleViewportRender);
    connect(stateManager, &SaturnStateManager::centerLatChanged, this, &AutoRenderSystem::scheduleViewportRender);
    connect(stateManager, &SaturnStateManager::zoomLevelChanged, this, &AutoRenderSystem::scheduleViewportRender);
    connect(stateManager, &SaturnStateManager::mapModeChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(stateManager, &SaturnStateManager::selectedObjectChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(stateManager, &SaturnStateManager::showHeatmapLayerChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(stateManager, &SaturnStateManager::showCoverageLineChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(stateManager, &SaturnStateManager::showLabelsChanged, this, &AutoRenderSystem::scheduleDataRender);
}

void AutoRenderSystem::bindDataLayer(SaturnDataLayer *dataLayer)
{
    m_dataLayer = dataLayer;
}

void AutoRenderSystem::bindLayerManager(MapLayerManager *layerManager)
{
    m_layerManager = layerManager;

    connect(layerManager, &MapLayerManager::activeLayersChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(layerManager, &MapLayerManager::viewportStateChanged, this, &AutoRenderSystem::scheduleViewportRender);
    connect(layerManager, &MapLayerManager::calculatedSituationChanged, this, &AutoRenderSystem::scheduleDataRender);
    connect(layerManager, &MapLayerManager::mppsResourcesLoaded, this, [this](const QVariantList &) {
        scheduleRender(QStringLiteral("mpps-autoload"));
    });
}

void AutoRenderSystem::requestInitialRender()
{
    scheduleRender(QStringLiteral("startup"));
}

void AutoRenderSystem::scheduleRender(const QString &reason)
{
    if (m_pendingReason != reason) {
        m_pendingReason = reason;
        emit pendingReasonChanged();
    }

    if (!m_renderTimer.isActive())
        m_renderTimer.start();
}

void AutoRenderSystem::scheduleViewportRender()
{
    scheduleRender(QStringLiteral("viewport"));
}

void AutoRenderSystem::scheduleDataRender()
{
    scheduleRender(QStringLiteral("data"));
}

void AutoRenderSystem::performRender()
{
    if (!m_busy) {
        m_busy = true;
        emit busyChanged();
    }

    m_renderPayload = buildRenderPayload();
    emit renderPayloadChanged();
    emit renderRequested(m_renderPayload);

    ++m_revision;
    emit revisionChanged();

    m_busy = false;
    emit busyChanged();
    emit renderCompleted(m_revision);
}

QVariantMap AutoRenderSystem::buildRenderPayload() const
{
    QVariantMap payload{
        {QStringLiteral("reason"), m_pendingReason},
        {QStringLiteral("revision"), m_revision + 1}
    };

    if (m_layerManager) {
        payload.insert(QStringLiteral("layers"), m_layerManager->activeLayers());
        payload.insert(QStringLiteral("viewport"), m_layerManager->viewportState());
    }

    if (m_dataLayer) {
        payload.insert(QStringLiteral("objects"), m_dataLayer->objects());
        payload.insert(QStringLiteral("labels"), m_dataLayer->labels());
    }

    if (m_stateManager) {
        payload.insert(QStringLiteral("mapMode"), m_stateManager->mapMode());
        payload.insert(QStringLiteral("selectedObject"), m_stateManager->selectedObject());
        payload.insert(QStringLiteral("showHeatmapLayer"), m_stateManager->showHeatmapLayer());
        payload.insert(QStringLiteral("showCoverageLine"), m_stateManager->showCoverageLine());
        payload.insert(QStringLiteral("showLabels"), m_stateManager->showLabels());
    }

    return payload;
}

MapLibreMapController::MapLibreMapController(QObject *parent)
    : QObject(parent)
{
}

QString MapLibreMapController::styleUri() const
{
    return m_styleUri;
}

void MapLibreMapController::setStyleUri(const QString &value)
{
    if (m_styleUri == value)
        return;
    m_styleUri = value;
    emit styleUriChanged();
}

bool MapLibreMapController::attached() const
{
    return m_attached;
}

QVariantList MapLibreMapController::appliedLayers() const
{
    return m_appliedLayers;
}

QVariantMap MapLibreMapController::lastRenderPayload() const
{
    return m_lastRenderPayload;
}

void MapLibreMapController::attach()
{
    if (m_attached)
        return;
    m_attached = true;
    emit attachedChanged();
}

void MapLibreMapController::detach()
{
    if (!m_attached)
        return;
    m_attached = false;
    emit attachedChanged();
}

void MapLibreMapController::ensureBaseStyle()
{
    if (!m_attached)
        attach();
}

void MapLibreMapController::applyLayerStack(const QVariantList &layers)
{
    if (m_appliedLayers == layers)
        return;
    m_appliedLayers = layers;
    emit appliedLayersChanged();
}

void MapLibreMapController::applyRenderPayload(const QVariantMap &payload)
{
    if (m_lastRenderPayload == payload)
        return;
    m_lastRenderPayload = payload;
    emit lastRenderPayloadChanged();
}
