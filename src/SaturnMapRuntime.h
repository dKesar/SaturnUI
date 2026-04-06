#pragma once

#include <QObject>
#include <QTimer>
#include <QVariantList>
#include <QVariantMap>

class SaturnStateManager;
class SaturnDataLayer;

class MapLayerManager final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QVariantList layerDefinitions READ layerDefinitions NOTIFY layerDefinitionsChanged)
    Q_PROPERTY(QVariantList activeLayers READ activeLayers NOTIFY activeLayersChanged)
    Q_PROPERTY(QVariantMap viewportState READ viewportState NOTIFY viewportStateChanged)
    Q_PROPERTY(bool ready READ ready NOTIFY readyChanged)

public:
    explicit MapLayerManager(QObject *parent = nullptr);

    QVariantList layerDefinitions() const;
    QVariantList activeLayers() const;
    QVariantMap viewportState() const;
    bool ready() const;

    void bindStateManager(SaturnStateManager *stateManager);

    Q_INVOKABLE void bootstrapDefaultLayers();
    Q_INVOKABLE void syncViewport(double centerLon, double centerLat, double zoomLevel);
    Q_INVOKABLE void setLayerEnabled(const QString &layerId, bool enabled);
    Q_INVOKABLE void updateCalculatedSituation(const QVariantList &objects);
    Q_INVOKABLE void autoLoadMppsResources();

signals:
    void layerDefinitionsChanged();
    void activeLayersChanged();
    void viewportStateChanged();
    void readyChanged();
    void mppsResourcesLoaded(const QVariantList &resources);
    void calculatedSituationChanged(const QVariantList &objects);

private:
    void rebuildActiveLayers();
    QVariantMap layerDefinition(const QString &id,
                                const QString &type,
                                const QString &source,
                                int zIndex,
                                bool enabled,
                                bool autoLoad) const;

    SaturnStateManager *m_stateManager = nullptr;
    QVariantList m_layerDefinitions;
    QVariantList m_activeLayers;
    QVariantMap m_viewportState;
    QVariantList m_calculatedSituation;
    bool m_ready = false;
};

class AutoRenderSystem final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool busy READ busy NOTIFY busyChanged)
    Q_PROPERTY(int revision READ revision NOTIFY revisionChanged)
    Q_PROPERTY(QString pendingReason READ pendingReason NOTIFY pendingReasonChanged)
    Q_PROPERTY(QVariantMap renderPayload READ renderPayload NOTIFY renderPayloadChanged)

public:
    explicit AutoRenderSystem(QObject *parent = nullptr);

    bool busy() const;
    int revision() const;
    QString pendingReason() const;
    QVariantMap renderPayload() const;

    void bindStateManager(SaturnStateManager *stateManager);
    void bindDataLayer(SaturnDataLayer *dataLayer);
    void bindLayerManager(MapLayerManager *layerManager);

    Q_INVOKABLE void requestInitialRender();
    Q_INVOKABLE void scheduleRender(const QString &reason);
    Q_INVOKABLE void scheduleViewportRender();
    Q_INVOKABLE void scheduleDataRender();

signals:
    void busyChanged();
    void revisionChanged();
    void pendingReasonChanged();
    void renderPayloadChanged();
    void renderRequested(const QVariantMap &payload);
    void renderCompleted(int revision);

private:
    void performRender();
    QVariantMap buildRenderPayload() const;

    SaturnStateManager *m_stateManager = nullptr;
    SaturnDataLayer *m_dataLayer = nullptr;
    MapLayerManager *m_layerManager = nullptr;
    QTimer m_renderTimer;
    bool m_busy = false;
    int m_revision = 0;
    QString m_pendingReason = QStringLiteral("idle");
    QVariantMap m_renderPayload;
};

class MapLibreMapController final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString styleUri READ styleUri WRITE setStyleUri NOTIFY styleUriChanged)
    Q_PROPERTY(bool attached READ attached NOTIFY attachedChanged)
    Q_PROPERTY(QVariantList appliedLayers READ appliedLayers NOTIFY appliedLayersChanged)
    Q_PROPERTY(QVariantMap lastRenderPayload READ lastRenderPayload NOTIFY lastRenderPayloadChanged)

public:
    explicit MapLibreMapController(QObject *parent = nullptr);

    QString styleUri() const;
    void setStyleUri(const QString &value);

    bool attached() const;
    QVariantList appliedLayers() const;
    QVariantMap lastRenderPayload() const;

    Q_INVOKABLE void attach();
    Q_INVOKABLE void detach();
    Q_INVOKABLE void ensureBaseStyle();
    Q_INVOKABLE void applyLayerStack(const QVariantList &layers);
    Q_INVOKABLE void applyRenderPayload(const QVariantMap &payload);

signals:
    void styleUriChanged();
    void attachedChanged();
    void appliedLayersChanged();
    void lastRenderPayloadChanged();

private:
    QString m_styleUri = QStringLiteral("maplibre://styles/saturn-dark");
    bool m_attached = false;
    QVariantList m_appliedLayers;
    QVariantMap m_lastRenderPayload;
};
