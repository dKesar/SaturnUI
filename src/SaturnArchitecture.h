#pragma once

#include <QObject>
#include <QVariantList>
#include <QVariantMap>

class MapLayerManager;
class AutoRenderSystem;
class MapLibreMapController;
class PanelManager;

class SaturnDataLayer final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QVariantList objects READ objects CONSTANT)
    Q_PROPERTY(QVariantList labels READ labels CONSTANT)
    Q_PROPERTY(QVariantList events READ events CONSTANT)
    Q_PROPERTY(QVariantList referenceTree READ referenceTree NOTIFY referenceTreeChanged)

public:
    explicit SaturnDataLayer(QObject *parent = nullptr);

    QVariantList objects() const;
    QVariantList labels() const;
    QVariantList events() const;
    QVariantList referenceTree() const;

    Q_INVOKABLE QVariantMap referenceNode(const QString &path) const;
    Q_INVOKABLE QString addReferenceNode(const QString &parentPath, const QString &label);
    Q_INVOKABLE bool updateReferenceNode(const QString &path, const QString &label);
    Q_INVOKABLE bool deleteReferenceNode(const QString &path);

signals:
    void referenceTreeChanged();

private:
    QVariantList m_objects;
    QVariantList m_labels;
    QVariantList m_events;
    QVariantList m_referenceTree;
};

class SaturnStateManager final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool inspectorVisible READ inspectorVisible WRITE setInspectorVisible NOTIFY inspectorVisibleChanged)
    Q_PROPERTY(bool navigationVisible READ navigationVisible WRITE setNavigationVisible NOTIFY navigationVisibleChanged)
    Q_PROPERTY(int activePanel READ activePanel WRITE setActivePanel NOTIFY activePanelChanged)
    Q_PROPERTY(int activeInspectorTab READ activeInspectorTab WRITE setActiveInspectorTab NOTIFY activeInspectorTabChanged)
    Q_PROPERTY(double centerLon READ centerLon WRITE setCenterLon NOTIFY centerLonChanged)
    Q_PROPERTY(double centerLat READ centerLat WRITE setCenterLat NOTIFY centerLatChanged)
    Q_PROPERTY(double cursorLon READ cursorLon WRITE setCursorLon NOTIFY cursorLonChanged)
    Q_PROPERTY(double cursorLat READ cursorLat WRITE setCursorLat NOTIFY cursorLatChanged)
    Q_PROPERTY(double zoomLevel READ zoomLevel WRITE setZoomLevel NOTIFY zoomLevelChanged)
    Q_PROPERTY(QString mapMode READ mapMode WRITE setMapMode NOTIFY mapModeChanged)
    Q_PROPERTY(QString activeTool READ activeTool WRITE setActiveTool NOTIFY activeToolChanged)
    Q_PROPERTY(QString searchText READ searchText WRITE setSearchText NOTIFY searchTextChanged)
    Q_PROPERTY(QString selectedGroup READ selectedGroup WRITE setSelectedGroup NOTIFY selectedGroupChanged)
    Q_PROPERTY(QString selectedStructurePath READ selectedStructurePath WRITE setSelectedStructurePath NOTIFY selectedStructurePathChanged)
    Q_PROPERTY(bool showFriendly READ showFriendly WRITE setShowFriendly NOTIFY showFriendlyChanged)
    Q_PROPERTY(bool showForeign READ showForeign WRITE setShowForeign NOTIFY showForeignChanged)
    Q_PROPERTY(bool showBaseStations READ showBaseStations WRITE setShowBaseStations NOTIFY showBaseStationsChanged)
    Q_PROPERTY(bool showHeatmapLayer READ showHeatmapLayer WRITE setShowHeatmapLayer NOTIFY showHeatmapLayerChanged)
    Q_PROPERTY(bool showCoverageLine READ showCoverageLine WRITE setShowCoverageLine NOTIFY showCoverageLineChanged)
    Q_PROPERTY(bool showLabels READ showLabels WRITE setShowLabels NOTIFY showLabelsChanged)
    Q_PROPERTY(bool controlsVisible READ controlsVisible WRITE setControlsVisible NOTIFY controlsVisibleChanged)
    Q_PROPERTY(QVariantMap selectedObject READ selectedObject WRITE setSelectedObject NOTIFY selectedObjectChanged)
    Q_PROPERTY(QString selectedObjectId READ selectedObjectId NOTIFY selectedObjectIdChanged)
    Q_PROPERTY(QVariantMap selectedEvent READ selectedEvent WRITE setSelectedEvent NOTIFY selectedEventChanged)
    Q_PROPERTY(QVariantMap hoveredObject READ hoveredObject WRITE setHoveredObject NOTIFY hoveredObjectChanged)
    Q_PROPERTY(QString selectionType READ selectionType WRITE setSelectionType NOTIFY selectionTypeChanged)
    Q_PROPERTY(QVariantList selectedObjects READ selectedObjects WRITE setSelectedObjects NOTIFY selectedObjectsChanged)
    Q_PROPERTY(QString eventStatusFilter READ eventStatusFilter WRITE setEventStatusFilter NOTIFY eventStatusFilterChanged)
    Q_PROPERTY(QString eventTypeFilter READ eventTypeFilter WRITE setEventTypeFilter NOTIFY eventTypeFilterChanged)
    Q_PROPERTY(double lastContextLon READ lastContextLon WRITE setLastContextLon NOTIFY lastContextLonChanged)
    Q_PROPERTY(double lastContextLat READ lastContextLat WRITE setLastContextLat NOTIFY lastContextLatChanged)
    Q_PROPERTY(QString statusMessage READ statusMessage WRITE setStatusMessage NOTIFY statusMessageChanged)

public:
    enum ActivePanel {
        PanelNone = 0,
        PanelInspector = 1,
        PanelNavigation = 2
    };
    Q_ENUM(ActivePanel)

    explicit SaturnStateManager(QObject *parent = nullptr);

    bool inspectorVisible() const;
    bool navigationVisible() const;
    int activePanel() const;
    int activeInspectorTab() const;
    double centerLon() const;
    double centerLat() const;
    double cursorLon() const;
    double cursorLat() const;
    double zoomLevel() const;
    QString mapMode() const;
    QString activeTool() const;
    QString searchText() const;
    QString selectedGroup() const;
    QString selectedStructurePath() const;
    bool showFriendly() const;
    bool showForeign() const;
    bool showBaseStations() const;
    bool showHeatmapLayer() const;
    bool showCoverageLine() const;
    bool showLabels() const;
    bool controlsVisible() const;
    QVariantMap selectedObject() const;
    QString selectedObjectId() const;
    QVariantMap selectedEvent() const;
    QVariantMap hoveredObject() const;
    QString selectionType() const;
    QVariantList selectedObjects() const;
    QString eventStatusFilter() const;
    QString eventTypeFilter() const;
    double lastContextLon() const;
    double lastContextLat() const;
    QString statusMessage() const;

    void setInspectorVisible(bool value);
    void setNavigationVisible(bool value);
    void setActivePanel(int value);
    void setActiveInspectorTab(int value);
    void setCenterLon(double value);
    void setCenterLat(double value);
    void setCursorLon(double value);
    void setCursorLat(double value);
    void setZoomLevel(double value);
    void setMapMode(const QString &value);
    void setActiveTool(const QString &value);
    void setSearchText(const QString &value);
    void setSelectedGroup(const QString &value);
    void setSelectedStructurePath(const QString &value);
    void setShowFriendly(bool value);
    void setShowForeign(bool value);
    void setShowBaseStations(bool value);
    void setShowHeatmapLayer(bool value);
    void setShowCoverageLine(bool value);
    void setShowLabels(bool value);
    void setControlsVisible(bool value);
    void setSelectedObject(const QVariantMap &value);
    void setSelectedEvent(const QVariantMap &value);
    void setHoveredObject(const QVariantMap &value);
    void setSelectionType(const QString &value);
    void setSelectedObjects(const QVariantList &value);
    void setEventStatusFilter(const QString &value);
    void setEventTypeFilter(const QString &value);
    void setLastContextLon(double value);
    void setLastContextLat(double value);
    void setStatusMessage(const QString &value);

    Q_INVOKABLE void selectObject(const QVariantMap &objectData);
    Q_INVOKABLE void selectEvent(const QVariantMap &eventData);
    Q_INVOKABLE void clearSelection();
    Q_INVOKABLE void clearEventSelection();

signals:
    void inspectorVisibleChanged();
    void navigationVisibleChanged();
    void activePanelChanged();
    void activeInspectorTabChanged();
    void centerLonChanged();
    void centerLatChanged();
    void cursorLonChanged();
    void cursorLatChanged();
    void zoomLevelChanged();
    void mapModeChanged();
    void activeToolChanged();
    void searchTextChanged();
    void selectedGroupChanged();
    void selectedStructurePathChanged();
    void showFriendlyChanged();
    void showForeignChanged();
    void showBaseStationsChanged();
    void showHeatmapLayerChanged();
    void showCoverageLineChanged();
    void showLabelsChanged();
    void controlsVisibleChanged();
    void selectedObjectChanged();
    void selectedObjectIdChanged();
    void selectedEventChanged();
    void hoveredObjectChanged();
    void selectionTypeChanged();
    void selectedObjectsChanged();
    void eventStatusFilterChanged();
    void eventTypeFilterChanged();
    void lastContextLonChanged();
    void lastContextLatChanged();
    void statusMessageChanged();

private:
    bool m_inspectorVisible = true;
    bool m_navigationVisible = true;
    int m_activePanel = PanelNone;
    int m_activeInspectorTab = 0;
    double m_centerLon = 37.6176;
    double m_centerLat = 55.7558;
    double m_cursorLon = 37.6176;
    double m_cursorLat = 55.7558;
    double m_zoomLevel = 11.8;
    QString m_mapMode = QStringLiteral("point");
    QString m_activeTool = QStringLiteral("navigate");
    QString m_searchText;
    QString m_selectedGroup;
    QString m_selectedStructurePath;
    bool m_showFriendly = true;
    bool m_showForeign = true;
    bool m_showBaseStations = true;
    bool m_showHeatmapLayer = true;
    bool m_showCoverageLine = true;
    bool m_showLabels = true;
    bool m_controlsVisible = true;
    QVariantMap m_selectedObject;
    QVariantMap m_selectedEvent;
    QVariantMap m_hoveredObject;
    QString m_selectionType = QStringLiteral("none");
    QVariantList m_selectedObjects;
    QString m_eventStatusFilter = QStringLiteral("all");
    QString m_eventTypeFilter = QStringLiteral("all");
    double m_lastContextLon = 37.6176;
    double m_lastContextLat = 55.7558;
    QString m_statusMessage = QStringLiteral("Готово к подключению MapLibre и реальных данных.");
};

class DataSyncAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QString syncState READ syncState NOTIFY syncStateChanged)

public:
    explicit DataSyncAgent(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent = nullptr);

    QString name() const;
    QString syncState() const;

    Q_INVOKABLE void refreshDemoData();

signals:
    void syncStateChanged();

private:
    SaturnStateManager *m_stateManager;
    SaturnDataLayer *m_dataLayer;
    QString m_syncState = QStringLiteral("ready");
};

class UIStateAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QObject *panelManager READ panelManager CONSTANT)

public:
    explicit UIStateAgent(SaturnStateManager *stateManager,
                          SaturnDataLayer *dataLayer,
                          PanelManager *panelManager,
                          QObject *parent = nullptr);

    QString name() const;
    QObject *panelManager() const;

    Q_INVOKABLE void setControlsVisible(bool value);
    Q_INVOKABLE void setMapMode(const QString &value);
    Q_INVOKABLE void setActiveTool(const QString &value);
    Q_INVOKABLE void setSearchText(const QString &value);
    Q_INVOKABLE void focusSearchResult();
    Q_INVOKABLE void setFilterState(const QString &filterKey, bool value);
    Q_INVOKABLE void setSelectedGroup(const QString &groupKey);
    Q_INVOKABLE void clearSelectedGroup();
    Q_INVOKABLE void setSelectedStructurePath(const QString &path);
    Q_INVOKABLE void syncSelectedStructurePath(const QString &path);
    Q_INVOKABLE void clearSelectedStructurePath();
    Q_INVOKABLE void toggleInspectorVisible();
    Q_INVOKABLE void toggleNavigationVisible();
    Q_INVOKABLE void setInspectorVisible(bool value);
    Q_INVOKABLE void setNavigationVisible(bool value);
    Q_INVOKABLE void setActivePanel(int panelValue);
    Q_INVOKABLE void setInspectorTab(int tabIndex);

private:
    SaturnStateManager *m_stateManager;
    SaturnDataLayer *m_dataLayer;
    PanelManager *m_panelManager;
};

class FilterAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)

public:
    explicit FilterAgent(SaturnStateManager *stateManager, QObject *parent = nullptr);

    QString name() const;

    Q_INVOKABLE bool objectVisible(const QVariantMap &objectData) const;
    Q_INVOKABLE QVariantList visibleObjects(const QVariantList &objects) const;
    Q_INVOKABLE int visibleObjectCount(const QVariantList &objects) const;
    Q_INVOKABLE int averageMpps(const QVariantList &objects) const;
    Q_INVOKABLE bool eventVisible(const QVariantMap &eventData) const;
    Q_INVOKABLE QVariantList visibleEvents(const QVariantList &events) const;
    Q_INVOKABLE int visibleEventCount(const QVariantList &events) const;

private:
    SaturnStateManager *m_stateManager;
};

class SelectionAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)

public:
    explicit SelectionAgent(SaturnStateManager *stateManager, PanelManager *panelManager, QObject *parent = nullptr);

    QString name() const;

    Q_INVOKABLE void selectObject(const QVariantMap &objectData);
    Q_INVOKABLE void addToSelection(const QVariantMap &objectData);
    Q_INVOKABLE void toggleObjectSelection(const QVariantMap &objectData);
    Q_INVOKABLE void selectEvent(const QVariantMap &eventData);
    Q_INVOKABLE void clearSelection();
    Q_INVOKABLE void clearEventSelection();
    Q_INVOKABLE void setHoveredObject(const QVariantMap &objectData);
    Q_INVOKABLE bool isSelected(const QVariantMap &objectData) const;
    Q_INVOKABLE bool isEventSelected(const QVariantMap &eventData) const;
    Q_INVOKABLE int selectionCount() const;

private:
    void showInspectorPanel() const;

    SaturnStateManager *m_stateManager;
    PanelManager *m_panelManager;
};

class RenderAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QVariantMap palette READ palette CONSTANT)
    Q_PROPERTY(QObject *layerManager READ layerManager CONSTANT)
    Q_PROPERTY(QObject *autoRenderSystem READ autoRenderSystem CONSTANT)
    Q_PROPERTY(QObject *mapController READ mapController CONSTANT)
    Q_PROPERTY(QVariantMap renderPayload READ renderPayload NOTIFY renderPayloadChanged)

public:
    explicit RenderAgent(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent = nullptr);

    QString name() const;
    QVariantMap palette() const;
    QObject *layerManager() const;
    QObject *autoRenderSystem() const;
    QObject *mapController() const;
    QVariantMap renderPayload() const;

    Q_INVOKABLE bool shouldRenderHeatmap() const;
    Q_INVOKABLE bool shouldRenderCoverageLine() const;
    Q_INVOKABLE bool shouldRenderLabels() const;
    Q_INVOKABLE void initializeMapRuntime();
    Q_INVOKABLE void syncViewport(double centerLon, double centerLat, double zoomLevel);
    Q_INVOKABLE void scheduleRender(const QString &reason);

signals:
    void renderPayloadChanged();

private:
    SaturnStateManager *m_stateManager;
    SaturnDataLayer *m_dataLayer;
    MapLayerManager *m_layerManager;
    AutoRenderSystem *m_autoRenderSystem;
    MapLibreMapController *m_mapController;
};

class StructureAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QVariantList referenceTree READ referenceTree NOTIFY referenceTreeChanged)
    Q_PROPERTY(QString selectedPath READ selectedPath WRITE setSelectedPath NOTIFY selectedPathChanged)
    Q_PROPERTY(QVariantMap selectedNode READ selectedNode NOTIFY selectedNodeChanged)
    Q_PROPERTY(bool canDeleteSelected READ canDeleteSelected NOTIFY selectedNodeChanged)

public:
    explicit StructureAgent(SaturnDataLayer *dataLayer, QObject *parent = nullptr);

    QString name() const;
    QVariantList referenceTree() const;
    QString selectedPath() const;
    void setSelectedPath(const QString &value);
    QVariantMap selectedNode() const;
    bool canDeleteSelected() const;

    Q_INVOKABLE QString addChild(const QString &parentPath, const QString &label = QStringLiteral("Новый узел"));
    Q_INVOKABLE bool renameNode(const QString &path, const QString &label);
    Q_INVOKABLE bool renameSelectedNode(const QString &label);
    Q_INVOKABLE bool deleteNode(const QString &path);
    Q_INVOKABLE bool deleteSelectedNode();
    Q_INVOKABLE QVariantMap nodeDetails(const QString &path) const;

signals:
    void referenceTreeChanged();
    void selectedPathChanged();
    void selectedNodeChanged();

private:
    SaturnDataLayer *m_dataLayer;
    QString m_selectedPath = QStringLiteral("countries/russia/moscow");
};

class SymbolAgent final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString name READ name CONSTANT)
    Q_PROPERTY(QVariantList typeTree READ typeTree NOTIFY libraryChanged)
    Q_PROPERTY(QString selectedTypePath READ selectedTypePath WRITE setSelectedTypePath NOTIFY selectedTypePathChanged)
    Q_PROPERTY(QVariantList symbolsForSelectedType READ symbolsForSelectedType NOTIFY selectedTypePathChanged)
    Q_PROPERTY(QString selectedSymbolId READ selectedSymbolId WRITE setSelectedSymbolId NOTIFY selectedSymbolChanged)
    Q_PROPERTY(QVariantMap selectedSymbol READ selectedSymbol NOTIFY selectedSymbolChanged)
    Q_PROPERTY(int revision READ revision NOTIFY libraryChanged)

public:
    explicit SymbolAgent(QObject *parent = nullptr);

    QString name() const;
    QVariantList typeTree() const;
    QString selectedTypePath() const;
    void setSelectedTypePath(const QString &value);
    QVariantList symbolsForSelectedType() const;
    QString selectedSymbolId() const;
    void setSelectedSymbolId(const QString &value);
    QVariantMap selectedSymbol() const;
    int revision() const;

    Q_INVOKABLE QString markerColor(const QVariantMap &objectData) const;
    Q_INVOKABLE QString markerTopColor(const QVariantMap &objectData) const;
    Q_INVOKABLE double markerInnerOpacity(const QVariantMap &objectData) const;
    Q_INVOKABLE QString addSymbol(const QString &name = QStringLiteral("Новый символ"));
    Q_INVOKABLE bool updateSelectedSymbol(const QString &name,
                                          const QString &glyph,
                                          const QString &fillColor,
                                          const QString &topColor,
                                          double innerOpacity);
    Q_INVOKABLE bool deleteSelectedSymbol();
    Q_INVOKABLE QVariantMap symbolForTypePath(const QString &typePath) const;

signals:
    void libraryChanged();
    void selectedTypePathChanged();
    void selectedSymbolChanged();

private:
    QVariantMap symbolById(const QString &typePath, const QString &symbolId) const;
    QString effectiveSymbolIdForType(const QString &typePath) const;
    QString resolveTypePath(const QVariantMap &objectData) const;

    QVariantList m_typeTree;
    QVariantMap m_symbolLibrary;
    QVariantMap m_assignedSymbols;
    QString m_selectedTypePath = QStringLiteral("units/friendly");
    QString m_selectedSymbolId = QStringLiteral("friendly-default");
    int m_revision = 0;
};

class SaturnAgentHub final : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QObject *dataSyncAgent READ dataSyncAgent CONSTANT)
    Q_PROPERTY(QObject *uiStateAgent READ uiStateAgent CONSTANT)
    Q_PROPERTY(QObject *filterAgent READ filterAgent CONSTANT)
    Q_PROPERTY(QObject *selectionAgent READ selectionAgent CONSTANT)
    Q_PROPERTY(QObject *renderAgent READ renderAgent CONSTANT)
    Q_PROPERTY(QObject *structureAgent READ structureAgent CONSTANT)
    Q_PROPERTY(QObject *symbolAgent READ symbolAgent CONSTANT)
    Q_PROPERTY(QObject *panelManager READ panelManager CONSTANT)

public:
    explicit SaturnAgentHub(SaturnStateManager *stateManager, SaturnDataLayer *dataLayer, QObject *parent = nullptr);

    QObject *dataSyncAgent() const;
    QObject *uiStateAgent() const;
    QObject *filterAgent() const;
    QObject *selectionAgent() const;
    QObject *renderAgent() const;
    QObject *structureAgent() const;
    QObject *symbolAgent() const;
    QObject *panelManager() const;

private:
    PanelManager *m_panelManager;
    DataSyncAgent m_dataSyncAgent;
    UIStateAgent m_uiStateAgent;
    FilterAgent m_filterAgent;
    SelectionAgent m_selectionAgent;
    RenderAgent m_renderAgent;
    StructureAgent m_structureAgent;
    SymbolAgent m_symbolAgent;
};
