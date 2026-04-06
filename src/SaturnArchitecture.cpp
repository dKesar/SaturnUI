#include "SaturnArchitecture.h"
#include "SaturnMapRuntime.h"
#include "SaturnPanelSystem.h"

#include <QtMath>
#include <functional>
#include <QRegularExpression>
#include <QStringList>
#include <utility>

namespace {

QVariantMap makeObject(const QString &id,
                       const QString &name,
                       const QString &side,
                       const QString &kind,
                       double lat,
                       double lon,
                       int mpps,
                       int speed,
                       int course,
                       const QString &source,
                       const QString &notes,
                       const QString &structurePath)
{
    return QVariantMap{
        {QStringLiteral("id"), id},
        {QStringLiteral("name"), name},
        {QStringLiteral("side"), side},
        {QStringLiteral("kind"), kind},
        {QStringLiteral("lat"), lat},
        {QStringLiteral("lon"), lon},
        {QStringLiteral("mpps"), mpps},
        {QStringLiteral("speed"), speed},
        {QStringLiteral("course"), course},
        {QStringLiteral("source"), source},
        {QStringLiteral("notes"), notes},
        {QStringLiteral("structurePath"), structurePath}
    };
}

QVariantMap makeLabel(const QString &name, double lat, double lon)
{
    return QVariantMap{
        {QStringLiteral("name"), name},
        {QStringLiteral("lat"), lat},
        {QStringLiteral("lon"), lon}
    };
}

QVariantMap makeEvent(const QString &id,
                      const QString &name,
                      const QString &status,
                      const QString &type,
                      const QString &startTimestamp,
                      const QString &endTimestamp,
                      const QString &updatedTimestamp,
                      const QString &description,
                      const QVariantList &objectIds = {})
{
    return QVariantMap{
        {QStringLiteral("id"), id},
        {QStringLiteral("name"), name},
        {QStringLiteral("status"), status},
        {QStringLiteral("type"), type},
        {QStringLiteral("startTimestamp"), startTimestamp},
        {QStringLiteral("endTimestamp"), endTimestamp},
        {QStringLiteral("updatedTimestamp"), updatedTimestamp},
        {QStringLiteral("description"), description},
        {QStringLiteral("objectIds"), objectIds}
    };
}

QVariantMap makeNode(const QString &id, const QString &label, const QVariantList &children = {})
{
    QVariantMap node{
        {QStringLiteral("id"), id},
        {QStringLiteral("label"), label}
    };
    if (!children.isEmpty())
        node.insert(QStringLiteral("children"), children);
    return node;
}

QVariantMap makeSymbol(const QString &id,
                       const QString &name,
                       const QString &glyph,
                       const QString &fillColor,
                       const QString &topColor,
                       double innerOpacity)
{
    return QVariantMap{
        {QStringLiteral("id"), id},
        {QStringLiteral("name"), name},
        {QStringLiteral("glyph"), glyph},
        {QStringLiteral("fillColor"), fillColor},
        {QStringLiteral("topColor"), topColor},
        {QStringLiteral("innerOpacity"), innerOpacity}
    };
}

bool mapsEqual(const QVariantMap &left, const QVariantMap &right)
{
    return left == right;
}

QStringList splitPath(const QString &path)
{
    return path.split('/', Qt::SkipEmptyParts);
}

QString slugify(const QString &value)
{
    QString slug = value.toLower();
    slug.replace(QRegularExpression(QStringLiteral("[^a-z0-9]+")), QStringLiteral("-"));
    slug.remove(QRegularExpression(QStringLiteral("^-+|-+$")));
    return slug.isEmpty() ? QStringLiteral("node") : slug;
}

QVariantMap findNodeRecursive(const QVariantList &nodes, const QStringList &parts, int index = 0)
{
    if (index >= parts.size())
        return {};

    for (const QVariant &item : nodes) {
        const QVariantMap node = item.toMap();
        if (node.value(QStringLiteral("id")).toString() != parts.at(index))
            continue;

        if (index == parts.size() - 1)
            return node;

        return findNodeRecursive(node.value(QStringLiteral("children")).toList(), parts, index + 1);
    }

    return {};
}

bool updateNodeRecursive(QVariantList &nodes, const QStringList &parts, const QString &label, int index = 0)
{
    if (index >= parts.size())
        return false;

    for (int i = 0; i < nodes.size(); ++i) {
        QVariantMap node = nodes.at(i).toMap();
        if (node.value(QStringLiteral("id")).toString() != parts.at(index))
            continue;

        if (index == parts.size() - 1) {
            node.insert(QStringLiteral("label"), label);
            nodes[i] = node;
            return true;
        }

        QVariantList children = node.value(QStringLiteral("children")).toList();
        if (!updateNodeRecursive(children, parts, label, index + 1))
            return false;
        node.insert(QStringLiteral("children"), children);
        nodes[i] = node;
        return true;
    }

    return false;
}

QString uniqueChildId(const QVariantList &children, const QString &label)
{
    const QString base = slugify(label);
    QString candidate = base;
    int suffix = 2;

    auto exists = [&](const QString &id) {
        for (const QVariant &item : children) {
            if (item.toMap().value(QStringLiteral("id")).toString() == id)
                return true;
        }
        return false;
    };

    while (exists(candidate)) {
        candidate = QStringLiteral("%1-%2").arg(base).arg(suffix);
        ++suffix;
    }

    return candidate;
}

QString addNodeRecursive(QVariantList &nodes, const QStringList &parts, const QString &label, int index = 0)
{
    if (parts.isEmpty()) {
        const QString childId = uniqueChildId(nodes, label);
        nodes.append(makeNode(childId, label));
        return childId;
    }

    if (index >= parts.size())
        return {};

    for (int i = 0; i < nodes.size(); ++i) {
        QVariantMap node = nodes.at(i).toMap();
        if (node.value(QStringLiteral("id")).toString() != parts.at(index))
            continue;

        QVariantList children = node.value(QStringLiteral("children")).toList();
        if (index == parts.size() - 1) {
            const QString childId = uniqueChildId(children, label);
            children.append(makeNode(childId, label));
            node.insert(QStringLiteral("children"), children);
            nodes[i] = node;
            return childId;
        }

        const QString childId = addNodeRecursive(children, parts, label, index + 1);
        if (childId.isEmpty())
            return {};
        node.insert(QStringLiteral("children"), children);
        nodes[i] = node;
        return childId;
    }

    return {};
}

bool deleteNodeRecursive(QVariantList &nodes, const QStringList &parts, int index = 0)
{
    if (index >= parts.size())
        return false;

    for (int i = 0; i < nodes.size(); ++i) {
        QVariantMap node = nodes.at(i).toMap();
        if (node.value(QStringLiteral("id")).toString() != parts.at(index))
            continue;

        if (index == parts.size() - 1) {
            nodes.removeAt(i);
            return true;
        }

        QVariantList children = node.value(QStringLiteral("children")).toList();
        if (!deleteNodeRecursive(children, parts, index + 1))
            return false;
        node.insert(QStringLiteral("children"), children);
        nodes[i] = node;
        return true;
    }

    return false;
}

} // namespace

SaturnDataLayer::SaturnDataLayer(QObject *parent)
    : QObject(parent)
{
    m_objects = QVariantList{
        makeObject(QStringLiteral("fr-101"), QStringLiteral("Группа Север-1"), QStringLiteral("friendly"),
                   QStringLiteral("unit"), 55.8031, 37.5287, 64, 18, 112, QStringLiteral("демо"),
                   QStringLiteral("Подвижная группа, канал устойчив."),
                   QStringLiteral("countries/russia/moscow")),
        makeObject(QStringLiteral("fr-204"), QStringLiteral("Ретранслятор Альфа"), QStringLiteral("friendly"),
                   QStringLiteral("relay"), 55.7348, 37.4815, 79, 0, 0, QStringLiteral("демо"),
                   QStringLiteral("Стационарный узел передачи."),
                   QStringLiteral("countries/russia/moscow")),
        makeObject(QStringLiteral("fr-318"), QStringLiteral("Патруль Восток"), QStringLiteral("friendly"),
                   QStringLiteral("unit"), 55.7599, 37.7066, 58, 23, 68, QStringLiteral("демо"),
                   QStringLiteral("Маршрут вдоль транспортного коридора."),
                   QStringLiteral("countries/russia/moscow")),
        makeObject(QStringLiteral("op-054"), QStringLiteral("Контакт Юг"), QStringLiteral("foreign"),
                   QStringLiteral("unit"), 55.6764, 37.6387, 42, 11, 331, QStringLiteral("демо"),
                   QStringLiteral("Приближенная демонстрационная отметка."),
                   QStringLiteral("countries/germany/berlin")),
        makeObject(QStringLiteral("op-071"), QStringLiteral("Контакт Запад"), QStringLiteral("foreign"),
                   QStringLiteral("unit"), 55.7456, 37.4014, 37, 15, 25, QStringLiteral("демо"),
                   QStringLiteral("Приближенная демонстрационная отметка."),
                   QStringLiteral("countries/france/paris")),
        makeObject(QStringLiteral("lbs-01"), QStringLiteral("ЛБС Тверская"), QStringLiteral("infrastructure"),
                   QStringLiteral("lbs"), 55.7727, 37.5953, 88, 0, 0, QStringLiteral("демо"),
                   QStringLiteral("Ориентировочная линия для показа инфраструктуры."),
                   QStringLiteral("countries/russia/moscow")),
        makeObject(QStringLiteral("lbs-02"), QStringLiteral("ЛБС Павелецкая"), QStringLiteral("infrastructure"),
                   QStringLiteral("lbs"), 55.7312, 37.6379, 73, 0, 0, QStringLiteral("демо"),
                   QStringLiteral("Ориентировочная линия для показа инфраструктуры."),
                   QStringLiteral("countries/russia/moscow")),
        makeObject(QStringLiteral("lbs-03"), QStringLiteral("ЛБС Сокольники"), QStringLiteral("infrastructure"),
                   QStringLiteral("lbs"), 55.7896, 37.6792, 67, 0, 0, QStringLiteral("демо"),
                   QStringLiteral("Ориентировочная линия для показа инфраструктуры."),
                   QStringLiteral("countries/russia/saint-petersburg"))
    };

    m_labels = QVariantList{
        makeLabel(QStringLiteral("Тверской сектор"), 55.7665, 37.6061),
        makeLabel(QStringLiteral("Северный коридор"), 55.8060, 37.6040),
        makeLabel(QStringLiteral("Южный контур"), 55.6990, 37.6300),
        makeLabel(QStringLiteral("Восточный район"), 55.7670, 37.7300)
    };

    m_events = QVariantList{
        makeEvent(QStringLiteral("evt-001"), QStringLiteral("Смена рабочей зоны"),
                  QStringLiteral("actual"), QStringLiteral("operations"),
                  QStringLiteral("2026-04-01 09:10"), QStringLiteral("2026-04-01 11:40"),
                  QStringLiteral("2026-04-01 11:18"),
                  QStringLiteral("Активная перегруппировка в северном секторе. Требуется сопровождение и контроль устойчивости канала."),
                  QVariantList{QStringLiteral("fr-101"), QStringLiteral("fr-318")}),
        makeEvent(QStringLiteral("evt-002"), QStringLiteral("Плановый прогон канала"),
                  QStringLiteral("planned"), QStringLiteral("communications"),
                  QStringLiteral("2026-04-01 12:20"), QStringLiteral("2026-04-01 12:50"),
                  QStringLiteral("2026-04-01 10:05"),
                  QStringLiteral("Проверка резервного маршрута передачи перед вечерним окном нагрузки."),
                  QVariantList{QStringLiteral("fr-204")}),
        makeEvent(QStringLiteral("evt-003"), QStringLiteral("Контакт утрачен"),
                  QStringLiteral("past"), QStringLiteral("monitoring"),
                  QStringLiteral("2026-04-01 07:42"), QStringLiteral("2026-04-01 08:06"),
                  QStringLiteral("2026-04-01 08:11"),
                  QStringLiteral("Кратковременная потеря отметки в западном направлении, запись сохранена для анализа."),
                  QVariantList{QStringLiteral("op-071")}),
        makeEvent(QStringLiteral("evt-004"), QStringLiteral("Выезд отменен"),
                  QStringLiteral("cancelled"), QStringLiteral("logistics"),
                  QStringLiteral("2026-04-01 13:00"), QStringLiteral("2026-04-01 13:45"),
                  QStringLiteral("2026-04-01 09:57"),
                  QStringLiteral("Отмена демонстрационного перемещения из-за пересечения с другим маршрутом."),
                  QVariantList{QStringLiteral("fr-318"), QStringLiteral("op-054")}),
        makeEvent(QStringLiteral("evt-005"), QStringLiteral("Обновление базовой конфигурации"),
                  QStringLiteral("actual"), QStringLiteral("infrastructure"),
                  QStringLiteral("2026-04-01 10:30"), QStringLiteral("2026-04-01 12:00"),
                  QStringLiteral("2026-04-01 11:31"),
                  QStringLiteral("Текущая корректировка параметров инфраструктурного узла с контролем стабильности сервиса."),
                  QVariantList{QStringLiteral("lbs-01"), QStringLiteral("lbs-02")})
    };

    m_referenceTree = QVariantList{
        makeNode(QStringLiteral("countries"), QStringLiteral("Страны"), QVariantList{
            makeNode(QStringLiteral("russia"), QStringLiteral("Россия"), QVariantList{
                makeNode(QStringLiteral("moscow"), QStringLiteral("Москва")),
                makeNode(QStringLiteral("saint-petersburg"), QStringLiteral("Санкт-Петербург"))
            }),
            makeNode(QStringLiteral("germany"), QStringLiteral("Германия"), QVariantList{
                makeNode(QStringLiteral("berlin"), QStringLiteral("Берлин")),
                makeNode(QStringLiteral("hamburg"), QStringLiteral("Гамбург"))
            }),
            makeNode(QStringLiteral("france"), QStringLiteral("Франция"), QVariantList{
                makeNode(QStringLiteral("paris"), QStringLiteral("Париж")),
                makeNode(QStringLiteral("macron"), QStringLiteral("Макрон"))
            })
        })
    };
}

QVariantList SaturnDataLayer::objects() const
{
    return m_objects;
}

QVariantList SaturnDataLayer::labels() const
{
    return m_labels;
}

QVariantList SaturnDataLayer::events() const
{
    return m_events;
}

QVariantList SaturnDataLayer::referenceTree() const
{
    return m_referenceTree;
}

QVariantMap SaturnDataLayer::referenceNode(const QString &path) const
{
    return findNodeRecursive(m_referenceTree, splitPath(path));
}

QString SaturnDataLayer::addReferenceNode(const QString &parentPath, const QString &label)
{
    QVariantList nextTree = m_referenceTree;
    const QString cleanLabel = label.trimmed().isEmpty() ? QStringLiteral("Новый узел") : label.trimmed();
    const QString childId = addNodeRecursive(nextTree, splitPath(parentPath), cleanLabel);
    if (childId.isEmpty())
        return {};

    m_referenceTree = nextTree;
    emit referenceTreeChanged();
    return parentPath.isEmpty() ? childId : parentPath + QStringLiteral("/") + childId;
}

bool SaturnDataLayer::updateReferenceNode(const QString &path, const QString &label)
{
    const QString cleanLabel = label.trimmed();
    if (path.isEmpty() || cleanLabel.isEmpty())
        return false;

    QVariantList nextTree = m_referenceTree;
    if (!updateNodeRecursive(nextTree, splitPath(path), cleanLabel))
        return false;

    m_referenceTree = nextTree;
    emit referenceTreeChanged();
    return true;
}

bool SaturnDataLayer::deleteReferenceNode(const QString &path)
{
    if (path.isEmpty())
        return false;

    QVariantList nextTree = m_referenceTree;
    if (!deleteNodeRecursive(nextTree, splitPath(path)))
        return false;

    m_referenceTree = nextTree;
    emit referenceTreeChanged();
    return true;
}

SaturnStateManager::SaturnStateManager(QObject *parent)
    : QObject(parent)
{
}

bool SaturnStateManager::inspectorVisible() const { return m_inspectorVisible; }
bool SaturnStateManager::navigationVisible() const { return m_navigationVisible; }
int SaturnStateManager::activePanel() const { return m_activePanel; }
int SaturnStateManager::activeInspectorTab() const { return m_activeInspectorTab; }
double SaturnStateManager::centerLon() const { return m_centerLon; }
double SaturnStateManager::centerLat() const { return m_centerLat; }
double SaturnStateManager::cursorLon() const { return m_cursorLon; }
double SaturnStateManager::cursorLat() const { return m_cursorLat; }
double SaturnStateManager::zoomLevel() const { return m_zoomLevel; }
QString SaturnStateManager::mapMode() const { return m_mapMode; }
QString SaturnStateManager::activeTool() const { return m_activeTool; }
QString SaturnStateManager::searchText() const { return m_searchText; }
QString SaturnStateManager::selectedGroup() const { return m_selectedGroup; }
QString SaturnStateManager::selectedStructurePath() const { return m_selectedStructurePath; }
bool SaturnStateManager::showFriendly() const { return m_showFriendly; }
bool SaturnStateManager::showForeign() const { return m_showForeign; }
bool SaturnStateManager::showBaseStations() const { return m_showBaseStations; }
bool SaturnStateManager::showHeatmapLayer() const { return m_showHeatmapLayer; }
bool SaturnStateManager::showCoverageLine() const { return m_showCoverageLine; }
bool SaturnStateManager::showLabels() const { return m_showLabels; }
bool SaturnStateManager::controlsVisible() const { return m_controlsVisible; }
QVariantMap SaturnStateManager::selectedObject() const { return m_selectedObject; }
QString SaturnStateManager::selectedObjectId() const { return m_selectedObject.value(QStringLiteral("id")).toString(); }
QVariantMap SaturnStateManager::selectedEvent() const { return m_selectedEvent; }
QVariantMap SaturnStateManager::hoveredObject() const { return m_hoveredObject; }
QString SaturnStateManager::selectionType() const { return m_selectionType; }
QVariantList SaturnStateManager::selectedObjects() const { return m_selectedObjects; }
QString SaturnStateManager::eventStatusFilter() const { return m_eventStatusFilter; }
QString SaturnStateManager::eventTypeFilter() const { return m_eventTypeFilter; }
double SaturnStateManager::lastContextLon() const { return m_lastContextLon; }
double SaturnStateManager::lastContextLat() const { return m_lastContextLat; }
QString SaturnStateManager::statusMessage() const { return m_statusMessage; }

void SaturnStateManager::setInspectorVisible(bool value)
{
    if (m_inspectorVisible == value)
        return;
    m_inspectorVisible = value;
    emit inspectorVisibleChanged();
}

void SaturnStateManager::setNavigationVisible(bool value)
{
    if (m_navigationVisible == value)
        return;
    m_navigationVisible = value;
    emit navigationVisibleChanged();
}

void SaturnStateManager::setActivePanel(int value)
{
    if (m_activePanel == value)
        return;
    m_activePanel = value;
    emit activePanelChanged();
}

void SaturnStateManager::setActiveInspectorTab(int value)
{
    const int nextValue = qBound(0, value, 2);
    if (m_activeInspectorTab == nextValue)
        return;
    m_activeInspectorTab = nextValue;
    emit activeInspectorTabChanged();
}

void SaturnStateManager::setCenterLon(double value)
{
    if (qFuzzyCompare(m_centerLon, value))
        return;
    m_centerLon = value;
    emit centerLonChanged();
}

void SaturnStateManager::setCenterLat(double value)
{
    if (qFuzzyCompare(m_centerLat, value))
        return;
    m_centerLat = value;
    emit centerLatChanged();
}

void SaturnStateManager::setCursorLon(double value)
{
    if (qFuzzyCompare(m_cursorLon, value))
        return;
    m_cursorLon = value;
    emit cursorLonChanged();
}

void SaturnStateManager::setCursorLat(double value)
{
    if (qFuzzyCompare(m_cursorLat, value))
        return;
    m_cursorLat = value;
    emit cursorLatChanged();
}

void SaturnStateManager::setZoomLevel(double value)
{
    if (qFuzzyCompare(m_zoomLevel, value))
        return;
    m_zoomLevel = value;
    emit zoomLevelChanged();
}

void SaturnStateManager::setMapMode(const QString &value)
{
    if (m_mapMode == value)
        return;
    m_mapMode = value;
    emit mapModeChanged();
}

void SaturnStateManager::setActiveTool(const QString &value)
{
    if (m_activeTool == value)
        return;
    m_activeTool = value;
    emit activeToolChanged();
}

void SaturnStateManager::setSearchText(const QString &value)
{
    if (m_searchText == value)
        return;
    m_searchText = value;
    emit searchTextChanged();
}

void SaturnStateManager::setSelectedGroup(const QString &value)
{
    if (m_selectedGroup == value)
        return;
    m_selectedGroup = value;
    emit selectedGroupChanged();
}

void SaturnStateManager::setSelectedStructurePath(const QString &value)
{
    if (m_selectedStructurePath == value)
        return;
    m_selectedStructurePath = value;
    emit selectedStructurePathChanged();
}

void SaturnStateManager::setShowFriendly(bool value)
{
    if (m_showFriendly == value)
        return;
    m_showFriendly = value;
    emit showFriendlyChanged();
}

void SaturnStateManager::setShowForeign(bool value)
{
    if (m_showForeign == value)
        return;
    m_showForeign = value;
    emit showForeignChanged();
}

void SaturnStateManager::setShowBaseStations(bool value)
{
    if (m_showBaseStations == value)
        return;
    m_showBaseStations = value;
    emit showBaseStationsChanged();
}

void SaturnStateManager::setShowHeatmapLayer(bool value)
{
    if (m_showHeatmapLayer == value)
        return;
    m_showHeatmapLayer = value;
    emit showHeatmapLayerChanged();
}

void SaturnStateManager::setShowCoverageLine(bool value)
{
    if (m_showCoverageLine == value)
        return;
    m_showCoverageLine = value;
    emit showCoverageLineChanged();
}

void SaturnStateManager::setShowLabels(bool value)
{
    if (m_showLabels == value)
        return;
    m_showLabels = value;
    emit showLabelsChanged();
}

void SaturnStateManager::setControlsVisible(bool value)
{
    if (m_controlsVisible == value)
        return;
    m_controlsVisible = value;
    emit controlsVisibleChanged();
}

void SaturnStateManager::setSelectedObject(const QVariantMap &value)
{
    const QString previousId = selectedObjectId();
    if (mapsEqual(m_selectedObject, value))
        return;
    m_selectedObject = value;
    emit selectedObjectChanged();
    if (previousId != selectedObjectId())
        emit selectedObjectIdChanged();
}

void SaturnStateManager::setSelectedEvent(const QVariantMap &value)
{
    if (mapsEqual(m_selectedEvent, value))
        return;
    m_selectedEvent = value;
    emit selectedEventChanged();
}

void SaturnStateManager::setHoveredObject(const QVariantMap &value)
{
    if (mapsEqual(m_hoveredObject, value))
        return;
    m_hoveredObject = value;
    emit hoveredObjectChanged();
}

void SaturnStateManager::setSelectionType(const QString &value)
{
    if (m_selectionType == value)
        return;
    m_selectionType = value;
    emit selectionTypeChanged();
}

void SaturnStateManager::setSelectedObjects(const QVariantList &value)
{
    if (m_selectedObjects == value)
        return;
    m_selectedObjects = value;
    emit selectedObjectsChanged();
}

void SaturnStateManager::setEventStatusFilter(const QString &value)
{
    if (m_eventStatusFilter == value)
        return;
    m_eventStatusFilter = value;
    emit eventStatusFilterChanged();
}

void SaturnStateManager::setEventTypeFilter(const QString &value)
{
    if (m_eventTypeFilter == value)
        return;
    m_eventTypeFilter = value;
    emit eventTypeFilterChanged();
}

void SaturnStateManager::setLastContextLon(double value)
{
    if (qFuzzyCompare(m_lastContextLon, value))
        return;
    m_lastContextLon = value;
    emit lastContextLonChanged();
}

void SaturnStateManager::setLastContextLat(double value)
{
    if (qFuzzyCompare(m_lastContextLat, value))
        return;
    m_lastContextLat = value;
    emit lastContextLatChanged();
}

void SaturnStateManager::setStatusMessage(const QString &value)
{
    if (m_statusMessage == value)
        return;
    m_statusMessage = value;
    emit statusMessageChanged();
}

void SaturnStateManager::selectObject(const QVariantMap &objectData)
{
    if (!m_selectedEvent.isEmpty())
        setSelectedEvent(QVariantMap{});
    if (!m_selectedStructurePath.isEmpty())
        setSelectedStructurePath(QString());
    setSelectedObject(objectData);
    setHoveredObject(objectData);
    setActivePanel(PanelInspector);
    setInspectorVisible(true);
    setActiveInspectorTab(0);
    setSelectionType(objectData.isEmpty() ? QStringLiteral("none") : QStringLiteral("object"));
    setSelectedObjects(objectData.isEmpty() ? QVariantList{} : QVariantList{objectData});
    setStatusMessage(objectData.isEmpty()
                         ? QStringLiteral("Выделение снято")
                         : QStringLiteral("Выбран объект: %1").arg(objectData.value(QStringLiteral("name")).toString()));
}

void SaturnStateManager::selectEvent(const QVariantMap &eventData)
{
    if (!m_selectedObject.isEmpty())
        setSelectedObject(QVariantMap{});
    if (!m_selectedStructurePath.isEmpty())
        setSelectedStructurePath(QString());
    if (!m_hoveredObject.isEmpty())
        setHoveredObject(QVariantMap{});
    if (!m_selectedObjects.isEmpty())
        setSelectedObjects(QVariantList{});
    setSelectedEvent(eventData);
    setActivePanel(PanelInspector);
    setInspectorVisible(true);
    setActiveInspectorTab(1);
    setSelectionType(eventData.isEmpty() ? QStringLiteral("none") : QStringLiteral("event"));
    setStatusMessage(eventData.isEmpty()
                         ? QStringLiteral("Событие не выбрано")
                         : QStringLiteral("Выбрано событие: %1").arg(eventData.value(QStringLiteral("name")).toString()));
}

void SaturnStateManager::clearSelection()
{
    setSelectedObject(QVariantMap{});
    setHoveredObject(QVariantMap{});
    setSelectedStructurePath(QString());
    setSelectionType(QStringLiteral("none"));
    setSelectedObjects(QVariantList{});
    setStatusMessage(QStringLiteral("Выделение снято"));
}

void SaturnStateManager::clearEventSelection()
{
    setSelectedEvent(QVariantMap{});
    if (m_selectionType == QStringLiteral("event"))
        setSelectionType(QStringLiteral("none"));
}

DataSyncAgent::DataSyncAgent(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent)
    : QObject(parent)
    , m_stateManager(stateManager)
    , m_dataLayer(dataLayer)
{
}

QString DataSyncAgent::name() const
{
    return QStringLiteral("DataSyncAgent");
}

QString DataSyncAgent::syncState() const
{
    return m_syncState;
}

void DataSyncAgent::refreshDemoData()
{
    Q_UNUSED(m_dataLayer)
    if (m_syncState == QStringLiteral("syncing"))
        return;
    m_syncState = QStringLiteral("syncing");
    emit syncStateChanged();
    m_stateManager->setStatusMessage(QStringLiteral("Данные синхронизированы."));
    m_syncState = QStringLiteral("ready");
    emit syncStateChanged();
}

UIStateAgent::UIStateAgent(SaturnStateManager *stateManager,
                           SaturnDataLayer *dataLayer,
                           PanelManager *panelManager,
                           QObject *parent)
    : QObject(parent)
    , m_stateManager(stateManager)
    , m_dataLayer(dataLayer)
    , m_panelManager(panelManager)
{
}

QString UIStateAgent::name() const
{
    return QStringLiteral("UIStateAgent");
}

QObject *UIStateAgent::panelManager() const
{
    return m_panelManager;
}

void UIStateAgent::setControlsVisible(bool value)
{
    m_stateManager->setControlsVisible(value);
}

void UIStateAgent::setMapMode(const QString &value)
{
    m_stateManager->setMapMode(value);
}

void UIStateAgent::setActiveTool(const QString &value)
{
    m_stateManager->setActiveTool(value);
}

void UIStateAgent::setSearchText(const QString &value)
{
    m_stateManager->setSearchText(value);
    if (value.trimmed().isEmpty())
        m_stateManager->setStatusMessage(QStringLiteral("Поиск очищен"));
}

void UIStateAgent::focusSearchResult()
{
    if (!m_dataLayer)
        return;

    const QString needle = m_stateManager->searchText().trimmed().toLower();
    if (needle.isEmpty())
        return;

    for (const QVariant &item : m_dataLayer->objects()) {
        const QVariantMap objectData = item.toMap();
        const QString haystack = QStringLiteral("%1 %2 %3")
                                     .arg(objectData.value(QStringLiteral("name")).toString(),
                                          objectData.value(QStringLiteral("id")).toString(),
                                          objectData.value(QStringLiteral("kind")).toString())
                                     .toLower();
        if (!haystack.contains(needle))
            continue;

        m_stateManager->setCenterLon(objectData.value(QStringLiteral("lon")).toDouble());
        m_stateManager->setCenterLat(objectData.value(QStringLiteral("lat")).toDouble());
        m_stateManager->setZoomLevel(std::max(13.0, m_stateManager->zoomLevel()));
        syncSelectedStructurePath(objectData.value(QStringLiteral("structurePath")).toString());
        m_stateManager->selectObject(objectData);
        m_stateManager->setStatusMessage(QStringLiteral("Найден объект: %1").arg(objectData.value(QStringLiteral("name")).toString()));
        m_stateManager->setInspectorVisible(true);
        m_stateManager->setActivePanel(SaturnStateManager::PanelInspector);
        m_stateManager->setActiveInspectorTab(0);
        return;
    }

    for (const QVariant &item : m_dataLayer->events()) {
        const QVariantMap eventData = item.toMap();
        const QString haystack = QStringLiteral("%1 %2 %3")
                                     .arg(eventData.value(QStringLiteral("name")).toString(),
                                          eventData.value(QStringLiteral("type")).toString(),
                                          eventData.value(QStringLiteral("description")).toString())
                                     .toLower();
        if (!haystack.contains(needle))
            continue;

        m_stateManager->selectEvent(eventData);
        const QVariantList objectIds = eventData.value(QStringLiteral("objectIds")).toList();
        if (!objectIds.isEmpty()) {
            const QString objectId = objectIds.constFirst().toString();
            for (const QVariant &objectItem : m_dataLayer->objects()) {
                const QVariantMap objectData = objectItem.toMap();
                if (objectData.value(QStringLiteral("id")).toString() != objectId)
                    continue;
                m_stateManager->setCenterLon(objectData.value(QStringLiteral("lon")).toDouble());
                m_stateManager->setCenterLat(objectData.value(QStringLiteral("lat")).toDouble());
                m_stateManager->setZoomLevel(std::max(12.7, m_stateManager->zoomLevel()));
                syncSelectedStructurePath(objectData.value(QStringLiteral("structurePath")).toString());
                break;
            }
        }
        m_stateManager->setStatusMessage(QStringLiteral("Найдено событие: %1").arg(eventData.value(QStringLiteral("name")).toString()));
        m_stateManager->setInspectorVisible(true);
        m_stateManager->setActivePanel(SaturnStateManager::PanelInspector);
        m_stateManager->setActiveInspectorTab(1);
        return;
    }

    const std::function<bool(const QVariantList &, const QString &)> findStructurePath =
        [&](const QVariantList &nodes, const QString &prefix) -> bool {
        for (const QVariant &item : nodes) {
            const QVariantMap node = item.toMap();
            const QString id = node.value(QStringLiteral("id")).toString();
            const QString label = node.value(QStringLiteral("label")).toString();
            const QString path = prefix.isEmpty() ? id : prefix + QStringLiteral("/") + id;
            const QString haystack = QStringLiteral("%1 %2").arg(label, path).toLower();
            if (haystack.contains(needle)) {
                setSelectedStructurePath(path);
                m_stateManager->setStatusMessage(QStringLiteral("Найден узел структуры: %1").arg(label));
                return true;
            }
            if (findStructurePath(node.value(QStringLiteral("children")).toList(), path))
                return true;
        }
        return false;
    };

    if (findStructurePath(m_dataLayer->referenceTree(), QString()))
        return;

    m_stateManager->setStatusMessage(QStringLiteral("Совпадения не найдены"));
}

void UIStateAgent::setFilterState(const QString &filterKey, bool value)
{
    if (filterKey == QStringLiteral("friendly"))
        m_stateManager->setShowFriendly(value);
    else if (filterKey == QStringLiteral("foreign"))
        m_stateManager->setShowForeign(value);
    else if (filterKey == QStringLiteral("infrastructure"))
        m_stateManager->setShowBaseStations(value);
}

void UIStateAgent::setSelectedGroup(const QString &groupKey)
{
    m_stateManager->setSelectedGroup(groupKey);
    if (!groupKey.isEmpty()) {
        const QString label = groupKey == QStringLiteral("units")
            ? QStringLiteral("Подразделения")
            : groupKey == QStringLiteral("relays")
                ? QStringLiteral("Узлы связи")
                : groupKey == QStringLiteral("lbs")
                    ? QStringLiteral("Линейные объекты")
                    : groupKey;
        m_stateManager->setStatusMessage(QStringLiteral("Выбрана группа: %1").arg(label));
    }
}

void UIStateAgent::clearSelectedGroup()
{
    m_stateManager->setSelectedGroup(QString());
    m_stateManager->setStatusMessage(QStringLiteral("Выделение группы снято"));
}

void UIStateAgent::setSelectedStructurePath(const QString &path)
{
    const QString cleanPath = path.trimmed();
    if (cleanPath.isEmpty()) {
        clearSelectedStructurePath();
        return;
    }

    m_stateManager->clearSelection();
    m_stateManager->clearEventSelection();
    m_stateManager->setSelectedStructurePath(cleanPath);
    m_stateManager->setSelectionType(QStringLiteral("structure"));
    m_stateManager->setStatusMessage(QStringLiteral("Выбран узел структуры"));
    m_stateManager->setActivePanel(SaturnStateManager::PanelInspector);
    m_stateManager->setInspectorVisible(true);
    m_stateManager->setActiveInspectorTab(0);

    for (const QVariant &item : m_dataLayer->objects()) {
        const QVariantMap objectData = item.toMap();
        const QString structurePath = objectData.value(QStringLiteral("structurePath")).toString();
        if (!structurePath.startsWith(cleanPath))
            continue;
        m_stateManager->setCenterLon(objectData.value(QStringLiteral("lon")).toDouble());
        m_stateManager->setCenterLat(objectData.value(QStringLiteral("lat")).toDouble());
        m_stateManager->setZoomLevel(std::max(12.5, m_stateManager->zoomLevel()));
        break;
    }

}

void UIStateAgent::syncSelectedStructurePath(const QString &path)
{
    const QString cleanPath = path.trimmed();
    m_stateManager->setSelectedStructurePath(cleanPath);
}

void UIStateAgent::clearSelectedStructurePath()
{
    m_stateManager->setSelectedStructurePath(QString());
    if (m_stateManager->selectionType() == QStringLiteral("structure"))
        m_stateManager->setSelectionType(QStringLiteral("none"));
}

void UIStateAgent::toggleInspectorVisible()
{
    setInspectorVisible(!m_stateManager->inspectorVisible());
}

void UIStateAgent::toggleNavigationVisible()
{
    setNavigationVisible(!m_stateManager->navigationVisible());
}

void UIStateAgent::setInspectorVisible(bool value)
{
    m_stateManager->setInspectorVisible(value);
    if (m_panelManager) {
        m_panelManager->setPanelVisible(QStringLiteral("right-sidebar"), value);
        if (value) {
            const QVariantMap panel = m_panelManager->panelById(QStringLiteral("right-sidebar"));
            const QVariantMap bounds = m_panelManager->layoutBounds();
            const bool detached = panel.value(QStringLiteral("detached")).toBool();
            if (detached) {
                const double x = panel.value(QStringLiteral("x")).toDouble();
                const double y = panel.value(QStringLiteral("y")).toDouble();
                const double w = panel.value(QStringLiteral("width")).toDouble();
                const double h = panel.value(QStringLiteral("height")).toDouble();
                const double bx = bounds.value(QStringLiteral("x"), 0.0).toDouble();
                const double by = bounds.value(QStringLiteral("y"), 0.0).toDouble();
                const double bw = bounds.value(QStringLiteral("width"), 1440.0).toDouble();
                const double bh = bounds.value(QStringLiteral("height"), 900.0).toDouble();

                const bool outsideViewport = (x + w) < (bx + 24.0)
                    || x > (bx + bw - 24.0)
                    || (y + h) < (by + 24.0)
                    || y > (by + bh - 24.0);
                if (outsideViewport)
                    m_panelManager->dockPanel(QStringLiteral("right-sidebar"), QStringLiteral("right"));
            }
        }
    }
    if (value)
        setActivePanel(SaturnStateManager::PanelInspector);
    else if (m_stateManager->activePanel() == SaturnStateManager::PanelInspector)
        m_stateManager->setActivePanel(SaturnStateManager::PanelNone);
}

void UIStateAgent::setNavigationVisible(bool value)
{
    m_stateManager->setNavigationVisible(value);
    if (m_panelManager)
        m_panelManager->setPanelVisible(QStringLiteral("reference-panel"), value);
    if (value)
        setActivePanel(SaturnStateManager::PanelNavigation);
    else if (m_stateManager->activePanel() == SaturnStateManager::PanelNavigation)
        m_stateManager->setActivePanel(SaturnStateManager::PanelNone);
}

void UIStateAgent::setActivePanel(int panelValue)
{
    m_stateManager->setActivePanel(panelValue);
    if (!m_panelManager)
        return;

    if (panelValue == SaturnStateManager::PanelInspector)
        m_panelManager->setActivePanel(QStringLiteral("right-sidebar"));
    else if (panelValue == SaturnStateManager::PanelNavigation)
        m_panelManager->setActivePanel(QStringLiteral("reference-panel"));
}

void UIStateAgent::setInspectorTab(int tabIndex)
{
    m_stateManager->setActiveInspectorTab(tabIndex);
    if (tabIndex >= 0)
        setInspectorVisible(true);
}

FilterAgent::FilterAgent(SaturnStateManager *stateManager, QObject *parent)
    : QObject(parent)
    , m_stateManager(stateManager)
{
}

QString FilterAgent::name() const
{
    return QStringLiteral("FilterAgent");
}

bool FilterAgent::objectVisible(const QVariantMap &objectData) const
{
    if (objectData.isEmpty())
        return false;

    const QString side = objectData.value(QStringLiteral("side")).toString();
    if (side == QStringLiteral("friendly") && !m_stateManager->showFriendly())
        return false;
    if (side == QStringLiteral("foreign") && !m_stateManager->showForeign())
        return false;
    if (side == QStringLiteral("infrastructure") && !m_stateManager->showBaseStations())
        return false;

    const QString needle = m_stateManager->searchText().trimmed().toLower();
    if (!needle.isEmpty()) {
        const QString haystack = QStringLiteral("%1 %2 %3")
                                     .arg(objectData.value(QStringLiteral("name")).toString(),
                                          objectData.value(QStringLiteral("id")).toString(),
                                          objectData.value(QStringLiteral("kind")).toString())
                                     .toLower();
        if (!haystack.contains(needle))
            return false;
    }

    return true;
}

QVariantList FilterAgent::visibleObjects(const QVariantList &objects) const
{
    QVariantList visible;
    visible.reserve(objects.size());
    for (const QVariant &item : objects) {
        const QVariantMap objectData = item.toMap();
        if (objectVisible(objectData))
            visible.append(objectData);
    }
    return visible;
}

int FilterAgent::visibleObjectCount(const QVariantList &objects) const
{
    return visibleObjects(objects).size();
}

int FilterAgent::averageMpps(const QVariantList &objects) const
{
    const QVariantList visible = visibleObjects(objects);
    if (visible.isEmpty())
        return 0;

    int total = 0;
    for (const QVariant &item : visible)
        total += item.toMap().value(QStringLiteral("mpps")).toInt();

    return qRound(static_cast<double>(total) / static_cast<double>(visible.size()));
}

bool FilterAgent::eventVisible(const QVariantMap &eventData) const
{
    if (eventData.isEmpty())
        return false;

    const QString statusFilter = m_stateManager->eventStatusFilter().trimmed().toLower();
    if (!statusFilter.isEmpty() && statusFilter != QStringLiteral("all")) {
        const QString status = eventData.value(QStringLiteral("status")).toString().trimmed().toLower();
        if (status != statusFilter)
            return false;
    }

    const QString typeFilter = m_stateManager->eventTypeFilter().trimmed().toLower();
    if (!typeFilter.isEmpty() && typeFilter != QStringLiteral("all")) {
        const QString type = eventData.value(QStringLiteral("type")).toString().trimmed().toLower();
        if (type != typeFilter)
            return false;
    }

    const QString needle = m_stateManager->searchText().trimmed().toLower();
    if (!needle.isEmpty()) {
        const QString haystack = QStringLiteral("%1 %2 %3 %4")
                                     .arg(eventData.value(QStringLiteral("name")).toString(),
                                          eventData.value(QStringLiteral("status")).toString(),
                                          eventData.value(QStringLiteral("type")).toString(),
                                          eventData.value(QStringLiteral("description")).toString())
                                     .toLower();
        if (!haystack.contains(needle))
            return false;
    }

    return true;
}

QVariantList FilterAgent::visibleEvents(const QVariantList &events) const
{
    QVariantList visible;
    visible.reserve(events.size());
    for (const QVariant &item : events) {
        const QVariantMap eventData = item.toMap();
        if (eventVisible(eventData))
            visible.append(eventData);
    }
    return visible;
}

int FilterAgent::visibleEventCount(const QVariantList &events) const
{
    return visibleEvents(events).size();
}

SelectionAgent::SelectionAgent(SaturnStateManager *stateManager, PanelManager *panelManager, QObject *parent)
    : QObject(parent)
    , m_stateManager(stateManager)
    , m_panelManager(panelManager)
{
}

QString SelectionAgent::name() const
{
    return QStringLiteral("SelectionAgent");
}

void SelectionAgent::selectObject(const QVariantMap &objectData)
{
    if (objectData.isEmpty()) {
        clearSelection();
        return;
    }

    m_stateManager->selectObject(objectData);
    showInspectorPanel();
}

void SelectionAgent::addToSelection(const QVariantMap &objectData)
{
    if (objectData.isEmpty())
        return;

    QVariantList selected = m_stateManager->selectedObjects();
    const QString objectId = objectData.value(QStringLiteral("id")).toString();

    for (const QVariant &item : std::as_const(selected)) {
        if (item.toMap().value(QStringLiteral("id")).toString() == objectId) {
            m_stateManager->setSelectedObject(objectData);
            m_stateManager->setHoveredObject(objectData);
            showInspectorPanel();
            return;
        }
    }

    selected.append(objectData);
    m_stateManager->setSelectedObject(objectData);
    m_stateManager->setHoveredObject(objectData);
    m_stateManager->setSelectedObjects(selected);
    m_stateManager->setSelectionType(selected.size() > 1 ? QStringLiteral("multi") : QStringLiteral("object"));
    m_stateManager->setStatusMessage(QStringLiteral("Выбрано объектов: %1").arg(selected.size()));
    showInspectorPanel();
}

void SelectionAgent::toggleObjectSelection(const QVariantMap &objectData)
{
    if (objectData.isEmpty())
        return;

    QVariantList selected = m_stateManager->selectedObjects();
    const QString objectId = objectData.value(QStringLiteral("id")).toString();
    int foundIndex = -1;

    for (int i = 0; i < selected.size(); ++i) {
        if (selected.at(i).toMap().value(QStringLiteral("id")).toString() == objectId) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex < 0) {
        addToSelection(objectData);
        return;
    }

    selected.removeAt(foundIndex);
    if (selected.isEmpty()) {
        clearSelection();
        return;
    }

    const QVariantMap primary = selected.constLast().toMap();
    m_stateManager->setSelectedObjects(selected);
    m_stateManager->setSelectedObject(primary);
    m_stateManager->setHoveredObject(primary);
    m_stateManager->setSelectionType(selected.size() > 1 ? QStringLiteral("multi") : QStringLiteral("object"));
    m_stateManager->setStatusMessage(QStringLiteral("Выбрано объектов: %1").arg(selected.size()));
    showInspectorPanel();
}

void SelectionAgent::clearSelection()
{
    m_stateManager->clearSelection();
}

void SelectionAgent::selectEvent(const QVariantMap &eventData)
{
    if (eventData.isEmpty()) {
        clearEventSelection();
        return;
    }

    m_stateManager->selectEvent(eventData);
    showInspectorPanel();
}

void SelectionAgent::clearEventSelection()
{
    m_stateManager->clearEventSelection();
}

void SelectionAgent::setHoveredObject(const QVariantMap &objectData)
{
    m_stateManager->setHoveredObject(objectData);
}

bool SelectionAgent::isSelected(const QVariantMap &objectData) const
{
    if (objectData.isEmpty())
        return false;

    const QString objectId = objectData.value(QStringLiteral("id")).toString();
    for (const QVariant &item : m_stateManager->selectedObjects()) {
        if (item.toMap().value(QStringLiteral("id")).toString() == objectId)
            return true;
    }
    return false;
}

bool SelectionAgent::isEventSelected(const QVariantMap &eventData) const
{
    if (eventData.isEmpty())
        return false;
    return m_stateManager->selectedEvent().value(QStringLiteral("id")).toString()
        == eventData.value(QStringLiteral("id")).toString();
}

int SelectionAgent::selectionCount() const
{
    return m_stateManager->selectedObjects().size();
}

void SelectionAgent::showInspectorPanel() const
{
    m_stateManager->setInspectorVisible(true);
    m_stateManager->setActivePanel(SaturnStateManager::PanelInspector);
}

RenderAgent::RenderAgent(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent)
    : QObject(parent)
    , m_stateManager(stateManager)
    , m_dataLayer(dataLayer)
    , m_layerManager(new MapLayerManager(this))
    , m_autoRenderSystem(new AutoRenderSystem(this))
    , m_mapController(new MapLibreMapController(this))
{
    m_layerManager->bindStateManager(m_stateManager);
    m_autoRenderSystem->bindStateManager(m_stateManager);
    m_autoRenderSystem->bindDataLayer(m_dataLayer);
    m_autoRenderSystem->bindLayerManager(m_layerManager);

    connect(m_autoRenderSystem, &AutoRenderSystem::renderPayloadChanged, this, &RenderAgent::renderPayloadChanged);
    connect(m_autoRenderSystem, &AutoRenderSystem::renderRequested, m_mapController, &MapLibreMapController::applyRenderPayload);
    connect(m_layerManager, &MapLayerManager::activeLayersChanged, this, [this]() {
        m_mapController->applyLayerStack(m_layerManager->activeLayers());
    });
    connect(m_stateManager, &SaturnStateManager::centerLonChanged, this, [this]() {
        syncViewport(m_stateManager->centerLon(), m_stateManager->centerLat(), m_stateManager->zoomLevel());
    });
    connect(m_stateManager, &SaturnStateManager::centerLatChanged, this, [this]() {
        syncViewport(m_stateManager->centerLon(), m_stateManager->centerLat(), m_stateManager->zoomLevel());
    });
    connect(m_stateManager, &SaturnStateManager::zoomLevelChanged, this, [this]() {
        syncViewport(m_stateManager->centerLon(), m_stateManager->centerLat(), m_stateManager->zoomLevel());
    });

    initializeMapRuntime();
}

QString RenderAgent::name() const
{
    return QStringLiteral("RenderAgent");
}

QVariantMap RenderAgent::palette() const
{
    return QVariantMap{
        {QStringLiteral("backgroundBase"), QStringLiteral("#0B0F14")},
        {QStringLiteral("backgroundDepth"), QStringLiteral("#101722")},
        {QStringLiteral("glassSurface"), QStringLiteral("#141c24")},
        {QStringLiteral("primaryText"), QStringLiteral("rgba(255,255,255,0.90)")},
        {QStringLiteral("secondaryText"), QStringLiteral("rgba(255,255,255,0.60)")}
    };
}

QObject *RenderAgent::layerManager() const
{
    return m_layerManager;
}

QObject *RenderAgent::autoRenderSystem() const
{
    return m_autoRenderSystem;
}

QObject *RenderAgent::mapController() const
{
    return m_mapController;
}

QVariantMap RenderAgent::renderPayload() const
{
    return m_autoRenderSystem->renderPayload();
}

bool RenderAgent::shouldRenderHeatmap() const
{
    return m_stateManager->mapMode() == QStringLiteral("heatmap") && m_stateManager->showHeatmapLayer();
}

bool RenderAgent::shouldRenderCoverageLine() const
{
    return m_stateManager->showCoverageLine();
}

bool RenderAgent::shouldRenderLabels() const
{
    return m_stateManager->showLabels();
}

void RenderAgent::initializeMapRuntime()
{
    m_mapController->ensureBaseStyle();
    m_layerManager->bootstrapDefaultLayers();
    m_layerManager->syncViewport(m_stateManager->centerLon(),
                                 m_stateManager->centerLat(),
                                 m_stateManager->zoomLevel());
    m_layerManager->updateCalculatedSituation(m_dataLayer->objects());
    m_autoRenderSystem->requestInitialRender();
}

void RenderAgent::syncViewport(double centerLon, double centerLat, double zoomLevel)
{
    m_layerManager->syncViewport(centerLon, centerLat, zoomLevel);
}

void RenderAgent::scheduleRender(const QString &reason)
{
    m_layerManager->updateCalculatedSituation(m_dataLayer->objects());
    m_autoRenderSystem->scheduleRender(reason);
}

StructureAgent::StructureAgent(SaturnDataLayer *dataLayer, QObject *parent)
    : QObject(parent)
    , m_dataLayer(dataLayer)
{
    connect(m_dataLayer, &SaturnDataLayer::referenceTreeChanged, this, &StructureAgent::referenceTreeChanged);
    connect(m_dataLayer, &SaturnDataLayer::referenceTreeChanged, this, &StructureAgent::selectedNodeChanged);
}

QString StructureAgent::name() const
{
    return QStringLiteral("StructureAgent");
}

QVariantList StructureAgent::referenceTree() const
{
    return m_dataLayer->referenceTree();
}

QString StructureAgent::selectedPath() const
{
    return m_selectedPath;
}

void StructureAgent::setSelectedPath(const QString &value)
{
    if (m_selectedPath == value)
        return;
    m_selectedPath = value;
    emit selectedPathChanged();
    emit selectedNodeChanged();
}

QVariantMap StructureAgent::selectedNode() const
{
    return nodeDetails(m_selectedPath);
}

bool StructureAgent::canDeleteSelected() const
{
    return !m_selectedPath.isEmpty();
}

QString StructureAgent::addChild(const QString &parentPath, const QString &label)
{
    const QString newPath = m_dataLayer->addReferenceNode(parentPath, label);
    if (!newPath.isEmpty())
        setSelectedPath(newPath);
    return newPath;
}

bool StructureAgent::renameNode(const QString &path, const QString &label)
{
    return m_dataLayer->updateReferenceNode(path, label);
}

bool StructureAgent::renameSelectedNode(const QString &label)
{
    const bool ok = renameNode(m_selectedPath, label);
    if (ok)
        emit selectedNodeChanged();
    return ok;
}

bool StructureAgent::deleteNode(const QString &path)
{
    if (!m_dataLayer->deleteReferenceNode(path))
        return false;

    const QStringList parts = splitPath(path);
    setSelectedPath(parts.size() > 1 ? parts.mid(0, parts.size() - 1).join(QStringLiteral("/")) : QString());
    emit selectedNodeChanged();
    return true;
}

bool StructureAgent::deleteSelectedNode()
{
    return deleteNode(m_selectedPath);
}

QVariantMap StructureAgent::nodeDetails(const QString &path) const
{
    return m_dataLayer->referenceNode(path);
}

SymbolAgent::SymbolAgent(QObject *parent)
    : QObject(parent)
{
    m_typeTree = QVariantList{
        makeNode(QStringLiteral("units"), QStringLiteral("Подразделения"), QVariantList{
            makeNode(QStringLiteral("friendly"), QStringLiteral("Свои подразделения")),
            makeNode(QStringLiteral("foreign"), QStringLiteral("Чужие подразделения"))
        }),
        makeNode(QStringLiteral("relays"), QStringLiteral("Узлы связи"), QVariantList{
            makeNode(QStringLiteral("friendly"), QStringLiteral("Свои узлы связи"))
        }),
        makeNode(QStringLiteral("infrastructure"), QStringLiteral("Инфраструктура"), QVariantList{
            makeNode(QStringLiteral("lbs"), QStringLiteral("Линейные объекты"))
        })
    };

    m_symbolLibrary.insert(QStringLiteral("units/friendly"), QVariantList{
        makeSymbol(QStringLiteral("friendly-default"), QStringLiteral("Рабочий синий"), QStringLiteral("●"),
                   QStringLiteral("#7298f6"), QStringLiteral("#8DB7FF"), 0.88),
        makeSymbol(QStringLiteral("friendly-muted"), QStringLiteral("Спокойный патруль"), QStringLiteral("◉"),
                   QStringLiteral("#6889D8"), QStringLiteral("#89A9F1"), 0.82)
    });
    m_symbolLibrary.insert(QStringLiteral("units/foreign"), QVariantList{
        makeSymbol(QStringLiteral("foreign-default"), QStringLiteral("Нейтральный лед"), QStringLiteral("●"),
                   QStringLiteral("#d7dee7"), QStringLiteral("#EEF4FB"), 0.72),
        makeSymbol(QStringLiteral("foreign-soft"), QStringLiteral("Мягкий контакт"), QStringLiteral("◎"),
                   QStringLiteral("#bfcad7"), QStringLiteral("#E0E9F3"), 0.68)
    });
    m_symbolLibrary.insert(QStringLiteral("relays/friendly"), QVariantList{
        makeSymbol(QStringLiteral("relay-default"), QStringLiteral("Связной циан"), QStringLiteral("◌"),
                   QStringLiteral("#7C9AE7"), QStringLiteral("#A8C0FF"), 0.84)
    });
    m_symbolLibrary.insert(QStringLiteral("infrastructure/lbs"), QVariantList{
        makeSymbol(QStringLiteral("lbs-default"), QStringLiteral("Инфраструктурный графит"), QStringLiteral("▣"),
                   QStringLiteral("#909ba7"), QStringLiteral("#ACB6C2"), 0.78),
        makeSymbol(QStringLiteral("lbs-quiet"), QStringLiteral("Тихий узел"), QStringLiteral("□"),
                   QStringLiteral("#8693A1"), QStringLiteral("#A4B0BC"), 0.74)
    });

    m_assignedSymbols.insert(QStringLiteral("units/friendly"), QStringLiteral("friendly-default"));
    m_assignedSymbols.insert(QStringLiteral("units/foreign"), QStringLiteral("foreign-default"));
    m_assignedSymbols.insert(QStringLiteral("relays/friendly"), QStringLiteral("relay-default"));
    m_assignedSymbols.insert(QStringLiteral("infrastructure/lbs"), QStringLiteral("lbs-default"));
}

QString SymbolAgent::name() const
{
    return QStringLiteral("SymbolAgent");
}

QVariantList SymbolAgent::typeTree() const
{
    return m_typeTree;
}

QString SymbolAgent::selectedTypePath() const
{
    return m_selectedTypePath;
}

void SymbolAgent::setSelectedTypePath(const QString &value)
{
    if (m_selectedTypePath == value || value.isEmpty())
        return;
    m_selectedTypePath = value;
    m_selectedSymbolId = effectiveSymbolIdForType(m_selectedTypePath);
    emit selectedTypePathChanged();
    emit selectedSymbolChanged();
}

QVariantList SymbolAgent::symbolsForSelectedType() const
{
    return m_symbolLibrary.value(m_selectedTypePath).toList();
}

QString SymbolAgent::selectedSymbolId() const
{
    return m_selectedSymbolId;
}

void SymbolAgent::setSelectedSymbolId(const QString &value)
{
    if (value.isEmpty() || m_selectedSymbolId == value)
        return;
    m_selectedSymbolId = value;
    m_assignedSymbols.insert(m_selectedTypePath, value);
    ++m_revision;
    emit selectedSymbolChanged();
    emit libraryChanged();
}

QVariantMap SymbolAgent::selectedSymbol() const
{
    return symbolById(m_selectedTypePath, m_selectedSymbolId);
}

int SymbolAgent::revision() const
{
    return m_revision;
}

QString SymbolAgent::markerColor(const QVariantMap &objectData) const
{
    return symbolForTypePath(resolveTypePath(objectData)).value(QStringLiteral("fillColor")).toString();
}

QString SymbolAgent::markerTopColor(const QVariantMap &objectData) const
{
    return symbolForTypePath(resolveTypePath(objectData)).value(QStringLiteral("topColor")).toString();
}

double SymbolAgent::markerInnerOpacity(const QVariantMap &objectData) const
{
    return symbolForTypePath(resolveTypePath(objectData)).value(QStringLiteral("innerOpacity")).toDouble();
}

QString SymbolAgent::addSymbol(const QString &name)
{
    QVariantList symbols = m_symbolLibrary.value(m_selectedTypePath).toList();
    const QString cleanName = name.trimmed().isEmpty() ? QStringLiteral("Новый символ") : name.trimmed();
    const QString baseId = slugify(cleanName);
    QString symbolId = baseId;
    int suffix = 2;

    auto exists = [&](const QString &candidate) {
        for (const QVariant &item : std::as_const(symbols)) {
            if (item.toMap().value(QStringLiteral("id")).toString() == candidate)
                return true;
        }
        return false;
    };

    while (exists(symbolId)) {
        symbolId = QStringLiteral("%1-%2").arg(baseId).arg(suffix);
        ++suffix;
    }

    const QVariantMap baseSymbol = selectedSymbol().isEmpty()
        ? makeSymbol(symbolId, cleanName, QStringLiteral("●"), QStringLiteral("#7298f6"), QStringLiteral("#8DB7FF"), 0.82)
        : QVariantMap{
              {QStringLiteral("id"), symbolId},
              {QStringLiteral("name"), cleanName},
              {QStringLiteral("glyph"), selectedSymbol().value(QStringLiteral("glyph")).toString()},
              {QStringLiteral("fillColor"), selectedSymbol().value(QStringLiteral("fillColor")).toString()},
              {QStringLiteral("topColor"), selectedSymbol().value(QStringLiteral("topColor")).toString()},
              {QStringLiteral("innerOpacity"), selectedSymbol().value(QStringLiteral("innerOpacity")).toDouble()}
          };

    symbols.append(baseSymbol);
    m_symbolLibrary.insert(m_selectedTypePath, symbols);
    m_selectedSymbolId = symbolId;
    m_assignedSymbols.insert(m_selectedTypePath, symbolId);
    ++m_revision;
    emit libraryChanged();
    emit selectedSymbolChanged();
    return symbolId;
}

bool SymbolAgent::updateSelectedSymbol(const QString &name,
                                       const QString &glyph,
                                       const QString &fillColor,
                                       const QString &topColor,
                                       double innerOpacity)
{
    if (m_selectedTypePath.isEmpty() || m_selectedSymbolId.isEmpty())
        return false;

    QVariantList symbols = m_symbolLibrary.value(m_selectedTypePath).toList();
    for (int i = 0; i < symbols.size(); ++i) {
        QVariantMap symbol = symbols.at(i).toMap();
        if (symbol.value(QStringLiteral("id")).toString() != m_selectedSymbolId)
            continue;

        symbol.insert(QStringLiteral("name"), name.trimmed().isEmpty() ? QStringLiteral("Без названия") : name.trimmed());
        symbol.insert(QStringLiteral("glyph"), glyph.isEmpty() ? QStringLiteral("●") : glyph.left(1));
        symbol.insert(QStringLiteral("fillColor"), fillColor);
        symbol.insert(QStringLiteral("topColor"), topColor);
        symbol.insert(QStringLiteral("innerOpacity"), qBound(0.15, innerOpacity, 1.0));
        symbols[i] = symbol;
        m_symbolLibrary.insert(m_selectedTypePath, symbols);
        ++m_revision;
        emit libraryChanged();
        emit selectedSymbolChanged();
        return true;
    }

    return false;
}

bool SymbolAgent::deleteSelectedSymbol()
{
    if (m_selectedTypePath.isEmpty() || m_selectedSymbolId.isEmpty())
        return false;

    QVariantList symbols = m_symbolLibrary.value(m_selectedTypePath).toList();
    if (symbols.size() <= 1)
        return false;

    for (int i = 0; i < symbols.size(); ++i) {
        if (symbols.at(i).toMap().value(QStringLiteral("id")).toString() != m_selectedSymbolId)
            continue;
        symbols.removeAt(i);
        m_symbolLibrary.insert(m_selectedTypePath, symbols);
        m_selectedSymbolId = symbols.constFirst().toMap().value(QStringLiteral("id")).toString();
        m_assignedSymbols.insert(m_selectedTypePath, m_selectedSymbolId);
        ++m_revision;
        emit libraryChanged();
        emit selectedSymbolChanged();
        return true;
    }

    return false;
}

QVariantMap SymbolAgent::symbolForTypePath(const QString &typePath) const
{
    return symbolById(typePath, effectiveSymbolIdForType(typePath));
}

QVariantMap SymbolAgent::symbolById(const QString &typePath, const QString &symbolId) const
{
    const QVariantList symbols = m_symbolLibrary.value(typePath).toList();
    for (const QVariant &item : symbols) {
        const QVariantMap symbol = item.toMap();
        if (symbol.value(QStringLiteral("id")).toString() == symbolId)
            return symbol;
    }

    return symbols.isEmpty() ? QVariantMap{} : symbols.constFirst().toMap();
}

QString SymbolAgent::effectiveSymbolIdForType(const QString &typePath) const
{
    const QString assigned = m_assignedSymbols.value(typePath).toString();
    if (!assigned.isEmpty())
        return assigned;

    const QVariantList symbols = m_symbolLibrary.value(typePath).toList();
    return symbols.isEmpty() ? QString() : symbols.constFirst().toMap().value(QStringLiteral("id")).toString();
}

QString SymbolAgent::resolveTypePath(const QVariantMap &objectData) const
{
    const QString kind = objectData.value(QStringLiteral("kind")).toString();
    const QString side = objectData.value(QStringLiteral("side")).toString();

    if (kind == QStringLiteral("lbs"))
        return QStringLiteral("infrastructure/lbs");
    if (kind == QStringLiteral("relay"))
        return QStringLiteral("relays/friendly");
    if (side == QStringLiteral("friendly"))
        return QStringLiteral("units/friendly");
    if (side == QStringLiteral("foreign"))
        return QStringLiteral("units/foreign");
    return QStringLiteral("infrastructure/lbs");
}

SaturnAgentHub::SaturnAgentHub(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent)
    : QObject(parent)
    , m_panelManager(new PanelManager(this))
    , m_dataSyncAgent(stateManager, dataLayer, this)
    , m_uiStateAgent(stateManager, dataLayer, m_panelManager, this)
    , m_filterAgent(stateManager, this)
    , m_selectionAgent(stateManager, m_panelManager, this)
    , m_renderAgent(stateManager, dataLayer, this)
    , m_structureAgent(dataLayer, this)
    , m_symbolAgent(this)
{
    m_panelManager->bootstrapDefaultPanels();
    connect(&m_dataSyncAgent, &DataSyncAgent::syncStateChanged, &m_renderAgent, [this]() {
        m_renderAgent.scheduleRender(QStringLiteral("data-sync"));
    });
}

QObject *SaturnAgentHub::dataSyncAgent() const
{
    return const_cast<DataSyncAgent *>(&m_dataSyncAgent);
}

QObject *SaturnAgentHub::uiStateAgent() const
{
    return const_cast<UIStateAgent *>(&m_uiStateAgent);
}

QObject *SaturnAgentHub::filterAgent() const
{
    return const_cast<FilterAgent *>(&m_filterAgent);
}

QObject *SaturnAgentHub::selectionAgent() const
{
    return const_cast<SelectionAgent *>(&m_selectionAgent);
}

QObject *SaturnAgentHub::renderAgent() const
{
    return const_cast<RenderAgent *>(&m_renderAgent);
}

QObject *SaturnAgentHub::structureAgent() const
{
    return const_cast<StructureAgent *>(&m_structureAgent);
}

QObject *SaturnAgentHub::symbolAgent() const
{
    return const_cast<SymbolAgent *>(&m_symbolAgent);
}

QObject *SaturnAgentHub::panelManager() const
{
    return m_panelManager;
}
