#include "SaturnPanelSystem.h"

#include <algorithm>

namespace {

QVariantMap rectMap(double x, double y, double width, double height)
{
    return QVariantMap{
        {QStringLiteral("x"), x},
        {QStringLiteral("y"), y},
        {QStringLiteral("width"), width},
        {QStringLiteral("height"), height}
    };
}

double rectX(const QVariantMap &rect) { return rect.value(QStringLiteral("x")).toDouble(); }
double rectY(const QVariantMap &rect) { return rect.value(QStringLiteral("y")).toDouble(); }
double rectWidth(const QVariantMap &rect) { return rect.value(QStringLiteral("width")).toDouble(); }
double rectHeight(const QVariantMap &rect) { return rect.value(QStringLiteral("height")).toDouble(); }

double layoutX(const QVariantMap &bounds) { return bounds.value(QStringLiteral("x"), 0.0).toDouble(); }
double layoutY(const QVariantMap &bounds) { return bounds.value(QStringLiteral("y"), 0.0).toDouble(); }
double layoutWidth(const QVariantMap &bounds) { return bounds.value(QStringLiteral("width"), 1440.0).toDouble(); }
double layoutHeight(const QVariantMap &bounds) { return bounds.value(QStringLiteral("height"), 900.0).toDouble(); }

QString dockSide(const QVariantMap &panel) { return panel.value(QStringLiteral("dockSide")).toString(); }
bool isVisible(const QVariantMap &panel) { return panel.value(QStringLiteral("visible"), true).toBool(); }
bool isCollapsed(const QVariantMap &panel) { return panel.value(QStringLiteral("collapsed"), false).toBool(); }
bool isDocked(const QVariantMap &panel) { return panel.value(QStringLiteral("detached"), false).toBool() == false; }

void mergeMap(QVariantMap &target, const QVariantMap &source)
{
    for (auto it = source.cbegin(); it != source.cend(); ++it)
        target.insert(it.key(), it.value());
}

} // namespace

PanelDockingLogic::PanelDockingLogic(QObject *parent)
    : QObject(parent)
{
    m_layoutBounds = rectMap(0.0, 0.0, 1440.0, 900.0);
}

QVariantMap PanelDockingLogic::layoutBounds() const
{
    return m_layoutBounds;
}

void PanelDockingLogic::setLayoutBounds(const QVariantMap &value)
{
    if (m_layoutBounds == value)
        return;
    m_layoutBounds = value;
    emit layoutBoundsChanged();
}

QVariantMap PanelDockingLogic::dockingHint() const
{
    return m_dockingHint;
}

int PanelDockingLogic::edgeThreshold() const
{
    return m_edgeThreshold;
}

void PanelDockingLogic::setEdgeThreshold(int value)
{
    if (m_edgeThreshold == value)
        return;
    m_edgeThreshold = value;
    emit edgeThresholdChanged();
}

QVariantMap PanelDockingLogic::resolveDockTarget(const QVariantMap &panelRect) const
{
    const double x = rectX(panelRect);
    const double y = rectY(panelRect);
    const double width = rectWidth(panelRect);
    const double height = rectHeight(panelRect);
    const double boundsX = layoutX(m_layoutBounds);
    const double boundsY = layoutY(m_layoutBounds);
    const double boundsWidth = layoutWidth(m_layoutBounds);
    const double boundsHeight = layoutHeight(m_layoutBounds);

    const double leftDistance = x - boundsX;
    const double topDistance = y - boundsY;
    const double rightDistance = (boundsX + boundsWidth) - (x + width);
    const double bottomDistance = (boundsY + boundsHeight) - (y + height);

    QVariantMap target;
    target.insert(QStringLiteral("dockSide"), QStringLiteral("floating"));

    double bestDistance = static_cast<double>(m_edgeThreshold) + 1.0;
    auto tryDock = [&](const QString &side, double distance) {
        if (distance <= m_edgeThreshold && distance < bestDistance) {
            bestDistance = distance;
            target.insert(QStringLiteral("dockSide"), side);
            target.insert(QStringLiteral("distance"), distance);
        }
    };

    tryDock(QStringLiteral("left"), leftDistance);
    tryDock(QStringLiteral("top"), topDistance);
    tryDock(QStringLiteral("right"), rightDistance);
    tryDock(QStringLiteral("bottom"), bottomDistance);
    return target;
}

QVariantMap PanelDockingLogic::clampedFloatingRect(const QVariantMap &panelRect,
                                                   const QVariantList &panels,
                                                   const QString &ignorePanelId) const
{
    const double boundsX = layoutX(m_layoutBounds);
    const double boundsY = layoutY(m_layoutBounds);
    const double boundsWidth = layoutWidth(m_layoutBounds);
    const double boundsHeight = layoutHeight(m_layoutBounds);
    const double safeMargin = 8.0;

    double reservedRight = 0.0;
    for (const QVariant &item : panels) {
        const QVariantMap panel = item.toMap();
        if (panel.value(QStringLiteral("id")).toString() == ignorePanelId || !isVisible(panel))
            continue;
        if (panel.value(QStringLiteral("detached")).toBool())
            continue;
        if (dockSide(panel) == QStringLiteral("right"))
            reservedRight = std::max(reservedRight, panel.value(QStringLiteral("width")).toDouble() + safeMargin);
    }

    const double width = std::clamp(rectWidth(panelRect), 220.0, boundsWidth - safeMargin * 2.0 - reservedRight);
    const double height = std::clamp(rectHeight(panelRect), 72.0, boundsHeight - safeMargin * 2.0);
    const double x = std::clamp(rectX(panelRect),
                                boundsX + safeMargin,
                                boundsX + boundsWidth - reservedRight - width - safeMargin);
    const double y = std::clamp(rectY(panelRect),
                                boundsY + safeMargin,
                                boundsY + boundsHeight - height - safeMargin);
    return rectMap(x, y, width, height);
}

QVariantMap PanelDockingLogic::dockedRect(const QVariantMap &panelData,
                                          const QString &dockSideValue,
                                          const QVariantList &panels) const
{
    Q_UNUSED(panels)

    const double boundsX = layoutX(m_layoutBounds);
    const double boundsY = layoutY(m_layoutBounds);
    const double boundsWidth = layoutWidth(m_layoutBounds);
    const double boundsHeight = layoutHeight(m_layoutBounds);
    const double margin = 8.0;
    const bool collapsed = isCollapsed(panelData);
    const double width = panelData.value(QStringLiteral("width")).toDouble();
    const double height = panelData.value(QStringLiteral("height")).toDouble();

    if (dockSideValue == QStringLiteral("left"))
        return rectMap(boundsX + margin, boundsY + margin, collapsed ? 220.0 : width, boundsHeight - margin * 2.0);
    if (dockSideValue == QStringLiteral("right"))
        return rectMap(boundsX + boundsWidth - (collapsed ? 220.0 : width) - margin,
                       boundsY + margin,
                       collapsed ? 220.0 : width,
                       boundsHeight - margin * 2.0);
    if (dockSideValue == QStringLiteral("top"))
        return rectMap(boundsX + margin, boundsY + margin, boundsWidth - margin * 2.0, collapsed ? 84.0 : height);

    return rectMap(boundsX + margin,
                   boundsY + boundsHeight - (collapsed ? 84.0 : height) - margin,
                   boundsWidth - margin * 2.0,
                   collapsed ? 84.0 : height);
}

void PanelDockingLogic::updateDockingHint(const QVariantMap &panelRect)
{
    const QVariantMap nextHint = resolveDockTarget(panelRect);
    if (m_dockingHint == nextHint)
        return;
    m_dockingHint = nextHint;
    emit dockingHintChanged();
}

void PanelDockingLogic::clearDockingHint()
{
    if (m_dockingHint.isEmpty())
        return;
    m_dockingHint.clear();
    emit dockingHintChanged();
}

PanelLayoutSystem::PanelLayoutSystem(QObject *parent)
    : QObject(parent)
{
    m_layoutBounds = rectMap(0.0, 0.0, 1440.0, 900.0);
}

QVariantMap PanelLayoutSystem::layoutBounds() const
{
    return m_layoutBounds;
}

void PanelLayoutSystem::setLayoutBounds(const QVariantMap &value)
{
    if (m_layoutBounds == value)
        return;
    m_layoutBounds = value;
    emit layoutBoundsChanged();
}

QVariantList PanelLayoutSystem::arrangedPanels() const
{
    return m_arrangedPanels;
}

QVariantList PanelLayoutSystem::arrangePanels(const QVariantList &panels)
{
    QVariantList arranged = panels;
    const double boundsX = layoutX(m_layoutBounds);
    const double boundsY = layoutY(m_layoutBounds);
    const double boundsWidth = layoutWidth(m_layoutBounds);
    const double boundsHeight = layoutHeight(m_layoutBounds);
    const double margin = 8.0;

    double topCursor = boundsY + margin;
    double bottomCursor = boundsY + boundsHeight - margin;
    double leftCursor = boundsX + margin;
    double rightCursor = boundsX + boundsWidth - margin;

    for (int i = 0; i < arranged.size(); ++i) {
        QVariantMap panel = arranged[i].toMap();
        if (!isVisible(panel) || panel.value(QStringLiteral("detached")).toBool())
            continue;

        const QString side = dockSide(panel);
        const bool collapsed = isCollapsed(panel);
        const double width = collapsed && (side == QStringLiteral("left") || side == QStringLiteral("right"))
            ? 220.0
            : panel.value(QStringLiteral("width")).toDouble();
        const double height = collapsed && (side == QStringLiteral("top") || side == QStringLiteral("bottom"))
            ? 84.0
            : panel.value(QStringLiteral("height")).toDouble();

        if (side == QStringLiteral("left")) {
            panel.insert(QStringLiteral("x"), leftCursor);
            panel.insert(QStringLiteral("y"), topCursor);
            panel.insert(QStringLiteral("width"), width);
            panel.insert(QStringLiteral("height"), boundsHeight - (topCursor - boundsY) - margin);
            leftCursor += width + margin;
        } else if (side == QStringLiteral("right")) {
            rightCursor -= width;
            panel.insert(QStringLiteral("x"), rightCursor);
            panel.insert(QStringLiteral("y"), topCursor);
            panel.insert(QStringLiteral("width"), width);
            panel.insert(QStringLiteral("height"), boundsHeight - (topCursor - boundsY) - margin);
            rightCursor -= margin;
        } else if (side == QStringLiteral("top")) {
            panel.insert(QStringLiteral("x"), leftCursor);
            panel.insert(QStringLiteral("y"), topCursor);
            panel.insert(QStringLiteral("width"), rightCursor - leftCursor);
            panel.insert(QStringLiteral("height"), height);
            topCursor += height + margin;
        } else {
            bottomCursor -= height;
            panel.insert(QStringLiteral("x"), leftCursor);
            panel.insert(QStringLiteral("y"), bottomCursor);
            panel.insert(QStringLiteral("width"), rightCursor - leftCursor);
            panel.insert(QStringLiteral("height"), height);
            bottomCursor -= margin;
        }

        arranged[i] = panel;
    }

    if (m_arrangedPanels != arranged) {
        m_arrangedPanels = arranged;
        emit arrangedPanelsChanged();
    }

    return m_arrangedPanels;
}

PanelManager::PanelManager(QObject *parent)
    : QObject(parent)
    , m_dockingLogic(this)
    , m_layoutSystem(this)
{
    m_layoutBounds = rectMap(0.0, 0.0, 1440.0, 900.0);
    m_dockingLogic.setLayoutBounds(m_layoutBounds);
    m_layoutSystem.setLayoutBounds(m_layoutBounds);
    connect(&m_dockingLogic, &PanelDockingLogic::dockingHintChanged, this, &PanelManager::dockingHintChanged);
}

QVariantList PanelManager::panels() const
{
    return m_panels;
}

QVariantMap PanelManager::layoutBounds() const
{
    return m_layoutBounds;
}

void PanelManager::setLayoutBounds(const QVariantMap &value)
{
    if (m_layoutBounds == value)
        return;
    m_layoutBounds = value;
    m_dockingLogic.setLayoutBounds(value);
    m_layoutSystem.setLayoutBounds(value);
    relayout();
    emit layoutBoundsChanged();
}

QString PanelManager::activePanelId() const
{
    return m_activePanelId;
}

QVariantMap PanelManager::dockingHint() const
{
    return m_dockingLogic.dockingHint();
}

QObject *PanelManager::dockingLogic() const
{
    return const_cast<PanelDockingLogic *>(&m_dockingLogic);
}

QObject *PanelManager::layoutSystem() const
{
    return const_cast<PanelLayoutSystem *>(&m_layoutSystem);
}

void PanelManager::bootstrapDefaultPanels()
{
    m_panels = QVariantList{
        defaultPanel(QStringLiteral("reference-panel"), QStringLiteral("reference"), QStringLiteral("Навигация"),
                     QStringLiteral("left"), 284.0, 620.0, 10),
        defaultPanel(QStringLiteral("right-sidebar"), QStringLiteral("inspector"), QStringLiteral("Инспектор"),
                     QStringLiteral("right"), 372.0, 620.0, 20),
        defaultPanel(QStringLiteral("status-bar"), QStringLiteral("status"), QStringLiteral("Статус"),
                     QStringLiteral("bottom"), 960.0, 30.0, 30)
    };

    setActivePanel(QStringLiteral("right-sidebar"));
    relayout();
}

void PanelManager::restoreDefaultLayout()
{
    bootstrapDefaultPanels();
}

QVariantMap PanelManager::panelById(const QString &panelId) const
{
    const int index = panelIndex(panelId);
    return index >= 0 ? m_panels.at(index).toMap() : QVariantMap{};
}

void PanelManager::setActivePanel(const QString &panelId)
{
    if (m_activePanelId == panelId)
        return;
    m_activePanelId = panelId;
    emit activePanelIdChanged();
}

void PanelManager::toggleCollapsed(const QString &panelId)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("collapsed"), !panel.value(QStringLiteral("collapsed")).toBool());
    updatePanel(index, panel);
    relayout();
}

void PanelManager::setPanelVisible(const QString &panelId, bool visible)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("visible"), visible);
    updatePanel(index, panel);
    relayout();
}

void PanelManager::beginDrag(const QString &panelId)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("dragging"), true);
    updatePanel(index, panel);
    setActivePanel(panelId);
}

void PanelManager::updateDrag(const QString &panelId, double x, double y)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;

    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("detached"), true);
    panel.insert(QStringLiteral("dockSide"), QStringLiteral("floating"));
    panel.insert(QStringLiteral("x"), x);
    panel.insert(QStringLiteral("y"), y);

    const QVariantMap clamped = m_dockingLogic.clampedFloatingRect(rectMap(
        panel.value(QStringLiteral("x")).toDouble(),
        panel.value(QStringLiteral("y")).toDouble(),
        panel.value(QStringLiteral("width")).toDouble(),
        panel.value(QStringLiteral("height")).toDouble()),
        m_panels,
        panelId);
    mergeMap(panel, clamped);
    updatePanel(index, panel);
    m_dockingLogic.updateDockingHint(clamped);
}

void PanelManager::endDrag(const QString &panelId)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;

    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("dragging"), false);

    const QVariantMap currentRect = rectMap(panel.value(QStringLiteral("x")).toDouble(),
                                            panel.value(QStringLiteral("y")).toDouble(),
                                            panel.value(QStringLiteral("width")).toDouble(),
                                            panel.value(QStringLiteral("height")).toDouble());
    const QVariantMap target = m_dockingLogic.resolveDockTarget(currentRect);
    QString dockTarget = target.value(QStringLiteral("dockSide"), QStringLiteral("floating")).toString();
    if (panelId == QStringLiteral("reference-panel")
        && dockTarget != QStringLiteral("left")
        && dockTarget != QStringLiteral("floating")) {
        dockTarget = QStringLiteral("floating");
    }
    if (panelId == QStringLiteral("right-sidebar")
        && dockTarget != QStringLiteral("right")
        && dockTarget != QStringLiteral("floating")) {
        dockTarget = QStringLiteral("floating");
    }

    if (dockTarget == QStringLiteral("floating")) {
        panel.insert(QStringLiteral("detached"), true);
        panel.insert(QStringLiteral("dockSide"), dockTarget);
    } else {
        panel.insert(QStringLiteral("detached"), false);
        panel.insert(QStringLiteral("dockSide"), dockTarget);
    }

    updatePanel(index, panel);
    m_dockingLogic.clearDockingHint();
    relayout();
}

void PanelManager::resizePanel(const QString &panelId, double width, double height)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("width"), std::max(width, panel.value(QStringLiteral("minWidth")).toDouble()));
    panel.insert(QStringLiteral("height"), std::max(height, panel.value(QStringLiteral("minHeight")).toDouble()));

    if (panel.value(QStringLiteral("detached")).toBool()) {
        const QVariantMap clamped = m_dockingLogic.clampedFloatingRect(rectMap(
            panel.value(QStringLiteral("x")).toDouble(),
            panel.value(QStringLiteral("y")).toDouble(),
            panel.value(QStringLiteral("width")).toDouble(),
            panel.value(QStringLiteral("height")).toDouble()),
            m_panels,
            panelId);
        mergeMap(panel, clamped);
    }

    updatePanel(index, panel);
    relayout();
}

void PanelManager::detachPanel(const QString &panelId)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("detached"), true);
    panel.insert(QStringLiteral("dockSide"), QStringLiteral("floating"));
    if (!panel.contains(QStringLiteral("x")))
        panel.insert(QStringLiteral("x"), layoutX(m_layoutBounds) + 64.0);
    if (!panel.contains(QStringLiteral("y")))
        panel.insert(QStringLiteral("y"), layoutY(m_layoutBounds) + 64.0);
    const QVariantMap clamped = m_dockingLogic.clampedFloatingRect(rectMap(
        panel.value(QStringLiteral("x")).toDouble(),
        panel.value(QStringLiteral("y")).toDouble(),
        panel.value(QStringLiteral("width")).toDouble(),
        panel.value(QStringLiteral("height")).toDouble()),
        m_panels,
        panelId);
    mergeMap(panel, clamped);
    updatePanel(index, panel);
    relayout();
}

void PanelManager::dockPanel(const QString &panelId, const QString &dockSideValue)
{
    const int index = panelIndex(panelId);
    if (index < 0)
        return;
    QVariantMap panel = m_panels.at(index).toMap();
    panel.insert(QStringLiteral("detached"), false);
    panel.insert(QStringLiteral("dockSide"), dockSideValue);
    updatePanel(index, panel);
    relayout();
}

void PanelManager::relayout()
{
    QVariantList nextPanels = m_layoutSystem.arrangePanels(m_panels);

    for (int i = 0; i < nextPanels.size(); ++i) {
        QVariantMap panel = nextPanels[i].toMap();
        if (!panel.value(QStringLiteral("detached")).toBool())
            nextPanels[i] = panel;
    }

    if (m_panels == nextPanels)
        return;

    m_panels = nextPanels;
    emit panelsChanged();
}

QVariantMap PanelManager::defaultPanel(const QString &id,
                                       const QString &type,
                                       const QString &title,
                                       const QString &dockSideValue,
                                       double width,
                                       double height,
                                       int zIndex) const
{
    return QVariantMap{
        {QStringLiteral("id"), id},
        {QStringLiteral("type"), type},
        {QStringLiteral("title"), title},
        {QStringLiteral("dockSide"), dockSideValue},
        {QStringLiteral("width"), width},
        {QStringLiteral("height"), height},
        {QStringLiteral("minWidth"), 220.0},
        {QStringLiteral("minHeight"), 72.0},
        {QStringLiteral("visible"), true},
        {QStringLiteral("collapsed"), false},
        {QStringLiteral("detached"), dockSideValue == QStringLiteral("floating")},
        {QStringLiteral("dragging"), false},
        {QStringLiteral("resizable"), true},
        {QStringLiteral("collapsible"), true},
        {QStringLiteral("x"), 0.0},
        {QStringLiteral("y"), 0.0},
        {QStringLiteral("zIndex"), zIndex}
    };
}

int PanelManager::panelIndex(const QString &panelId) const
{
    for (int i = 0; i < m_panels.size(); ++i) {
        if (m_panels.at(i).toMap().value(QStringLiteral("id")).toString() == panelId)
            return i;
    }
    return -1;
}

void PanelManager::updatePanel(int index, const QVariantMap &panelData)
{
    if (index < 0 || index >= m_panels.size())
        return;
    if (m_panels.at(index).toMap() == panelData)
        return;
    m_panels[index] = panelData;
    emit panelsChanged();
}
