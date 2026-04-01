import QtQuick 2.15
import QtQuick.Window 2.15
import "components"

Window {
    id: root

    visible: true
    width: 1540
    height: 920
    minimumWidth: 1180
    minimumHeight: 760
    title: "Saturn GIS"
    color: "#0B0F14"

    property var mapObjects: [
        {
            "id": "fr-101",
            "name": "Группа Север-1",
            "side": "friendly",
            "kind": "unit",
            "lat": 55.8031,
            "lon": 37.5287,
            "mpps": 64,
            "speed": 18,
            "course": 112,
            "source": "demo",
            "notes": "Подвижная группа, канал устойчив."
        },
        {
            "id": "fr-204",
            "name": "Ретранслятор Альфа",
            "side": "friendly",
            "kind": "relay",
            "lat": 55.7348,
            "lon": 37.4815,
            "mpps": 79,
            "speed": 0,
            "course": 0,
            "source": "demo",
            "notes": "Стационарный узел передачи."
        },
        {
            "id": "fr-318",
            "name": "Патруль Восток",
            "side": "friendly",
            "kind": "unit",
            "lat": 55.7599,
            "lon": 37.7066,
            "mpps": 58,
            "speed": 23,
            "course": 68,
            "source": "demo",
            "notes": "Маршрут вдоль транспортного коридора."
        },
        {
            "id": "op-054",
            "name": "Контакт Юг",
            "side": "foreign",
            "kind": "unit",
            "lat": 55.6764,
            "lon": 37.6387,
            "mpps": 42,
            "speed": 11,
            "course": 331,
            "source": "demo",
            "notes": "Приближенная демонстрационная отметка."
        },
        {
            "id": "op-071",
            "name": "Контакт Запад",
            "side": "foreign",
            "kind": "unit",
            "lat": 55.7456,
            "lon": 37.4014,
            "mpps": 37,
            "speed": 15,
            "course": 25,
            "source": "demo",
            "notes": "Приближенная демонстрационная отметка."
        },
        {
            "id": "lbs-01",
            "name": "ЛБС Тверская",
            "side": "infrastructure",
            "kind": "lbs",
            "lat": 55.7727,
            "lon": 37.5953,
            "mpps": 88,
            "speed": 0,
            "course": 0,
            "source": "demo",
            "notes": "Ориентировочная линия для показа инфраструктуры."
        },
        {
            "id": "lbs-02",
            "name": "ЛБС Павелецкая",
            "side": "infrastructure",
            "kind": "lbs",
            "lat": 55.7312,
            "lon": 37.6379,
            "mpps": 73,
            "speed": 0,
            "course": 0,
            "source": "demo",
            "notes": "Ориентировочная линия для показа инфраструктуры."
        },
        {
            "id": "lbs-03",
            "name": "ЛБС Сокольники",
            "side": "infrastructure",
            "kind": "lbs",
            "lat": 55.7896,
            "lon": 37.6792,
            "mpps": 67,
            "speed": 0,
            "course": 0,
            "source": "demo",
            "notes": "Ориентировочная линия для показа инфраструктуры."
        }
    ]

    property var locationLabels: [
        { "name": "Тверской сектор", "lat": 55.7665, "lon": 37.6061 },
        { "name": "Северный коридор", "lat": 55.8060, "lon": 37.6040 },
        { "name": "Южный контур", "lat": 55.6990, "lon": 37.6300 },
        { "name": "Восточный район", "lat": 55.7670, "lon": 37.7300 }
    ]

    property var referenceTreeData: [
        {
            "id": "countries",
            "label": "Countries",
            "children": [
                {
                    "id": "russia",
                    "label": "Russia",
                    "children": [
                        { "id": "moscow", "label": "Moscow" },
                        { "id": "saint-petersburg", "label": "Saint Petersburg" }
                    ]
                },
                {
                    "id": "germany",
                    "label": "Germany",
                    "children": [
                        { "id": "berlin", "label": "Berlin" },
                        { "id": "hamburg", "label": "Hamburg" }
                    ]
                },
                {
                    "id": "france",
                    "label": "France",
                    "children": [
                        { "id": "paris", "label": "Paris" },
                        { "id": "macron", "label": "Macron" }
                    ]
                }
            ]
        }
    ]

    QtObject {
        id: appState

        property real centerLon: 37.6176
        property real centerLat: 55.7558
        property real cursorLon: 37.6176
        property real cursorLat: 55.7558
        property real zoomLevel: 11.8
        property string mapMode: "point"
        property string activeTool: "navigate"
        property string searchText: ""
        property bool showFriendly: true
        property bool showForeign: true
        property bool showBaseStations: true
        property bool showHeatmapLayer: true
        property bool showCoverageLine: true
        property bool showLabels: true
        property bool controlsVisible: true
        property var selectedObject: null
        property var hoveredObject: null
        property string selectionType: "none"
        property var selectedObjects: []
        property real lastContextLon: centerLon
        property real lastContextLat: centerLat
        property string statusMessage: "Готово к подключению MapLibre и реальных данных."

        function selectObject(objectData) {
            selectedObject = objectData
            hoveredObject = objectData
            selectionType = objectData ? "object" : "none"
            selectedObjects = objectData ? [objectData] : []
            statusMessage = objectData
                ? "Выбран объект: " + objectData.name
                : "Выделение снято"
        }

        function clearSelection() {
            selectedObject = null
            hoveredObject = null
            selectionType = "none"
            selectedObjects = []
            statusMessage = "Выделение снято"
        }
    }

    function objectVisible(objectData) {
        if (!objectData)
            return false

        if (appState.searchText !== "") {
            var needle = appState.searchText.toLowerCase()
            var haystack = (objectData.name + " " + objectData.id + " " + objectData.kind).toLowerCase()
            if (haystack.indexOf(needle) === -1)
                return false
        }

        if (objectData.side === "friendly" && !appState.showFriendly)
            return false
        if (objectData.side === "foreign" && !appState.showForeign)
            return false
        if (objectData.side === "infrastructure" && !appState.showBaseStations)
            return false

        return true
    }

    function visibleObjectCount() {
        var count = 0
        for (var i = 0; i < mapObjects.length; ++i) {
            if (objectVisible(mapObjects[i]))
                count += 1
        }
        return count
    }

    function averageMpps() {
        var total = 0
        var count = 0

        for (var i = 0; i < mapObjects.length; ++i) {
            if (!objectVisible(mapObjects[i]))
                continue

            total += mapObjects[i].mpps
            count += 1
        }

        if (count === 0)
            return 0

        return Math.round(total / count)
    }

    Timer {
        id: controlsReturnTimer
        interval: 1100
        repeat: false
        onTriggered: appState.controlsVisible = true
    }

    Item {
        anchors.fill: parent

        MapCanvas {
            id: mapCanvas
            anchors.fill: parent
            appState: appState
            objects: root.mapObjects
            labels: root.locationLabels
            onInteractionActivity: {
                appState.controlsVisible = false
                controlsReturnTimer.restart()
            }
        }

        Toolbar {
            id: topBar
            z: 40
            width: Math.min(parent.width - 32, 620)
            anchors.top: parent.top
            anchors.topMargin: 18
            anchors.horizontalCenter: parent.horizontalCenter
            appState: appState
            backdropSource: mapCanvas.sceneContent
        }

        RightReferencePanel {
            id: referencePanel
            anchors.fill: parent
            z: 45
            topInset: topBar.y + topBar.height + 8
            backdropSource: mapCanvas.sceneContent
            treeData: root.referenceTreeData
        }

        BottomSheet {
            id: bottomSheet
            anchors.fill: parent
            anchors.margins: 16
            z: 35
            appState: appState
            objects: root.mapObjects
            visibleCount: root.visibleObjectCount()
            averageMppsValue: root.averageMpps()
            topInset: topBar.y + topBar.height + 8
            rightReservedWidth: referencePanel.reservedWidth
            backdropSource: mapCanvas.sceneContent
        }
    }

    Shortcut {
        sequence: "Ctrl+1"
        onActivated: appState.mapMode = "point"
    }

    Shortcut {
        sequence: "Ctrl+2"
        onActivated: appState.mapMode = "heatmap"
    }

    Shortcut {
        sequence: "Escape"
        onActivated: appState.clearSelection()
    }
}
