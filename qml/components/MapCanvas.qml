pragma ComponentBehavior: Bound
import QtQuick 2.15

Rectangle {
    id: root

    color: "#0d1218"
    clip: true

    property var appState
    property var objects: []
    property var labels: []
    property alias sceneContent: mapScene

    signal interactionActivity()

    readonly property real lonSpan: 0.78 / Math.pow(1.18, Math.max(0, appState ? appState.zoomLevel - 10.0 : 0))
    readonly property real latSpan: lonSpan * (height / Math.max(width, 1)) * 0.78

    property var waterBodies: [
        { "lon": 37.49, "lat": 55.79, "w": 0.22, "h": 0.09, "r": -14 },
        { "lon": 37.73, "lat": 55.77, "w": 0.14, "h": 0.06, "r": 12 },
        { "lon": 37.58, "lat": 55.67, "w": 0.16, "h": 0.07, "r": 24 }
    ]

    property var terrainForms: [
        { "lon": 37.43, "lat": 55.82, "w": 0.34, "h": 0.14, "r": -10, "a": 0.030 },
        { "lon": 37.70, "lat": 55.83, "w": 0.28, "h": 0.10, "r": 8, "a": 0.024 },
        { "lon": 37.76, "lat": 55.69, "w": 0.24, "h": 0.12, "r": 18, "a": 0.020 },
        { "lon": 37.50, "lat": 55.66, "w": 0.30, "h": 0.11, "r": 16, "a": 0.018 }
    ]

    property var routeLines: [
        [
            { "lon": 37.45, "lat": 55.80 },
            { "lon": 37.54, "lat": 55.77 },
            { "lon": 37.64, "lat": 55.72 },
            { "lon": 37.75, "lat": 55.68 }
        ],
        [
            { "lon": 37.40, "lat": 55.73 },
            { "lon": 37.52, "lat": 55.74 },
            { "lon": 37.63, "lat": 55.79 },
            { "lon": 37.74, "lat": 55.81 }
        ],
        [
            { "lon": 37.51, "lat": 55.66 },
            { "lon": 37.58, "lat": 55.72 },
            { "lon": 37.68, "lat": 55.75 },
            { "lon": 37.79, "lat": 55.78 }
        ]
    ]

    function projectX(lon) {
        return ((lon - (appState.centerLon - lonSpan / 2)) / lonSpan) * width
    }

    function projectY(lat) {
        return ((appState.centerLat + latSpan / 2 - lat) / latSpan) * height
    }

    function unprojectLon(xPos) {
        return (appState.centerLon - lonSpan / 2) + (xPos / width) * lonSpan
    }

    function unprojectLat(yPos) {
        return (appState.centerLat + latSpan / 2) - (yPos / height) * latSpan
    }

    function markerVisible(objectData) {
        if (!objectData || !appState)
            return false

        if (objectData.side === "friendly" && !appState.showFriendly)
            return false
        if (objectData.side === "foreign" && !appState.showForeign)
            return false
        if (objectData.side === "infrastructure" && !appState.showBaseStations)
            return false
        if (appState.searchText !== "") {
            var needle = appState.searchText.toLowerCase()
            var haystack = (objectData.name + " " + objectData.id + " " + objectData.kind).toLowerCase()
            if (haystack.indexOf(needle) === -1)
                return false
        }

        var px = projectX(objectData.lon)
        var py = projectY(objectData.lat)
        return px >= -80 && px <= width + 80 && py >= -80 && py <= height + 80
    }

    function filteredObjects() {
        return objects.filter(function(objectData) {
            return markerVisible(objectData)
        })
    }

    function coverageObjects() {
        return filteredObjects().filter(function(objectData) {
            return objectData.kind === "lbs"
        })
    }

    function markerColor(objectData) {
        if (objectData.side === "friendly")
            return "#6f96f8"
        if (objectData.side === "foreign")
            return "#d8e0ea"
        return "#8994a1"
    }

    function gridStep(spanValue) {
        var rough = spanValue / 6
        var base = Math.pow(10, Math.floor(Math.log(rough) / Math.LN10))
        var ratio = rough / base

        if (ratio > 5)
            return base * 5
        if (ratio > 2)
            return base * 2
        return base
    }

    function openMapMenu(xPos, yPos) {
        appState.lastContextLon = unprojectLon(xPos)
        appState.lastContextLat = unprojectLat(yPos)
        mapMenu.popup(xPos, yPos)
    }

    function repaintOverlays() {
        baseLayer.requestPaint()
        heatCanvas.requestPaint()
        coverageCanvas.requestPaint()
    }

    Item {
        id: mapScene
        anchors.fill: parent

        Canvas {
            id: baseLayer

            anchors.fill: parent

            onPaint: {
                var ctx = getContext("2d")
                ctx.clearRect(0, 0, width, height)

                ctx.fillStyle = "#0d1218"
                ctx.fillRect(0, 0, width, height)

                for (var t = 0; t < root.terrainForms.length; ++t) {
                    var form = root.terrainForms[t]
                    var formX = root.projectX(form.lon)
                    var formY = root.projectY(form.lat)
                    var formRx = (form.w / root.lonSpan) * width / 2
                    var formRy = (form.h / root.latSpan) * height / 2

                    ctx.save()
                    ctx.translate(formX, formY)
                    ctx.rotate(form.r * Math.PI / 180)
                    ctx.scale(formRx, formRy)
                    ctx.beginPath()
                    ctx.arc(0, 0, 1, 0, Math.PI * 2)
                    ctx.fillStyle = "rgba(255,255,255," + form.a.toFixed(2) + ")"
                    ctx.fill()
                    ctx.restore()
                }

                var vStep = root.gridStep(root.lonSpan)
                var hStep = root.gridStep(root.latSpan)
                var startLon = Math.floor((root.appState.centerLon - root.lonSpan / 2) / vStep) * vStep
                var endLon = root.appState.centerLon + root.lonSpan / 2
                var startLat = Math.floor((root.appState.centerLat - root.latSpan / 2) / hStep) * hStep
                var endLat = root.appState.centerLat + root.latSpan / 2

                ctx.strokeStyle = "rgba(214,222,232,0.045)"
                ctx.lineWidth = 0.8

                for (var lon = startLon; lon <= endLon; lon += vStep) {
                    var x = root.projectX(lon)
                    ctx.beginPath()
                    ctx.moveTo(x, 0)
                    ctx.lineTo(x, height)
                    ctx.stroke()
                }

                for (var lat = startLat; lat <= endLat; lat += hStep) {
                    var y = root.projectY(lat)
                    ctx.beginPath()
                    ctx.moveTo(0, y)
                    ctx.lineTo(width, y)
                    ctx.stroke()
                }

                for (var w = 0; w < root.waterBodies.length; ++w) {
                    var area = root.waterBodies[w]
                    var px = root.projectX(area.lon)
                    var py = root.projectY(area.lat)
                    var rx = (area.w / root.lonSpan) * width / 2
                    var ry = (area.h / root.latSpan) * height / 2

                    ctx.save()
                    ctx.translate(px, py)
                    ctx.rotate(area.r * Math.PI / 180)
                    ctx.scale(rx, ry)
                    ctx.beginPath()
                    ctx.arc(0, 0, 1, 0, Math.PI * 2)
                    ctx.fillStyle = "rgba(70,95,123,0.26)"
                    ctx.fill()
                    ctx.strokeStyle = "rgba(152,174,198,0.08)"
                    ctx.lineWidth = 1
                    ctx.stroke()
                    ctx.restore()
                }

                ctx.strokeStyle = "rgba(215,223,232,0.11)"
                ctx.lineWidth = 0.9
                ctx.lineCap = "round"
                ctx.lineJoin = "round"

                for (var i = 0; i < root.routeLines.length; ++i) {
                    var route = root.routeLines[i]
                    ctx.beginPath()
                    for (var p = 0; p < route.length; ++p) {
                        var point = route[p]
                        var routeX = root.projectX(point.lon)
                        var routeY = root.projectY(point.lat)
                        if (p === 0)
                            ctx.moveTo(routeX, routeY)
                        else
                            ctx.lineTo(routeX, routeY)
                    }
                    ctx.stroke()
                }
            }
        }

        Canvas {
            id: heatCanvas

            anchors.fill: parent
            visible: root.appState && root.appState.mapMode === "heatmap" && root.appState.showHeatmapLayer
            opacity: 0.26

            onPaint: {
                var ctx = getContext("2d")
                ctx.clearRect(0, 0, width, height)

                var visibleObjects = root.filteredObjects()
                for (var i = 0; i < visibleObjects.length; ++i) {
                    var objectData = visibleObjects[i]
                    var px = root.projectX(objectData.lon)
                    var py = root.projectY(objectData.lat)
                    var radius = 34 + objectData.mpps * 0.9
                    var gradient = ctx.createRadialGradient(px, py, 4, px, py, radius)

                    gradient.addColorStop(0.0, "rgba(99,144,255,0.24)")
                    gradient.addColorStop(0.35, "rgba(95,143,247,0.12)")
                    gradient.addColorStop(0.70, "rgba(157,194,255,0.04)")
                    gradient.addColorStop(1.0, "rgba(255,255,255,0.0)")

                    ctx.fillStyle = gradient
                    ctx.beginPath()
                    ctx.arc(px, py, radius, 0, Math.PI * 2)
                    ctx.fill()
                }
            }
        }

        Canvas {
            id: coverageCanvas

            anchors.fill: parent
            visible: root.appState && root.appState.showCoverageLine

            onPaint: {
                var ctx = getContext("2d")
                ctx.clearRect(0, 0, width, height)

                var lineObjects = root.coverageObjects()
                if (lineObjects.length < 2)
                    return

                ctx.strokeStyle = "rgba(124,164,232,0.30)"
                ctx.lineWidth = 1.1
                ctx.lineCap = "round"
                ctx.lineJoin = "round"
                ctx.beginPath()

                for (var i = 0; i < lineObjects.length; ++i) {
                    var point = lineObjects[i]
                    var px = root.projectX(point.lon)
                    var py = root.projectY(point.lat)
                    if (i === 0)
                        ctx.moveTo(px, py)
                    else
                        ctx.lineTo(px, py)
                }

                ctx.stroke()
            }
        }

        Repeater {
            model: root.labels

            delegate: Item {
                id: labelItem

                required property var modelData

                visible: root.appState && root.appState.showLabels
                x: root.projectX(labelItem.modelData.lon) - 68
                y: root.projectY(labelItem.modelData.lat) - 11
                width: 136
                height: 22

                Text {
                    anchors.centerIn: parent
                    width: parent.width
                    text: labelItem.modelData.name
                    color: "#798391"
                    font.pixelSize: 11
                    font.weight: Font.Normal
                    horizontalAlignment: Text.AlignHCenter
                    elide: Text.ElideRight
                }
            }
        }

        Repeater {
            model: root.filteredObjects()

            delegate: Item {
                id: markerItem

                required property var modelData

                readonly property bool selected: root.appState
                    && root.appState.selectedObject
                    && root.appState.selectedObject.id === markerItem.modelData.id
                readonly property bool hovered: root.appState
                    && root.appState.hoveredObject
                    && root.appState.hoveredObject.id === markerItem.modelData.id
                readonly property bool muted: root.appState.selectedObject && !selected

                width: 28
                height: 28
                x: root.projectX(markerItem.modelData.lon) - width / 2
                y: root.projectY(markerItem.modelData.lat) - height / 2
                z: selected ? 20 : 10
                scale: selected ? 1.14 : hovered ? 1.04 : 1.0
                opacity: muted ? 0.50 : 1.0

                Behavior on scale {
                    SpringAnimation {
                        spring: 4.0
                        damping: 0.34
                    }
                }

                Behavior on opacity {
                    NumberAnimation {
                        duration: 180
                    }
                }

                Rectangle {
                    anchors.centerIn: parent
                    width: markerItem.selected ? 18 : 16
                    height: width
                    radius: markerItem.modelData.kind === "lbs" ? 5 : width / 2
                    color: root.markerColor(markerItem.modelData)
                    border.width: 1
                    border.color: markerItem.selected ? "#eef4fb" : Qt.rgba(1, 1, 1, 0.60)
                }

                Rectangle {
                    anchors.centerIn: parent
                    width: markerItem.selected ? 30 : 24
                    height: width
                    radius: width / 2
                    color: root.markerColor(markerItem.modelData)
                    opacity: markerItem.selected ? 0.10 : markerItem.hovered ? 0.04 : 0.0

                    Behavior on opacity {
                        NumberAnimation {
                            duration: 180
                        }
                    }
                }

                Rectangle {
                    anchors.centerIn: parent
                    width: markerItem.selected ? 8 : 6
                    height: width
                    radius: width / 2
                    color: "#f6f9fc"
                    opacity: markerItem.modelData.side === "foreign" ? 0.78 : 0.92
                }

                MouseArea {
                    anchors.fill: parent
                    hoverEnabled: true
                    acceptedButtons: Qt.LeftButton | Qt.RightButton
                    cursorShape: Qt.PointingHandCursor

                    onEntered: root.appState.hoveredObject = markerItem.modelData
                    onExited: {
                        if (root.appState.hoveredObject && root.appState.hoveredObject.id === markerItem.modelData.id)
                            root.appState.hoveredObject = null
                    }

                    onClicked: function(mouse) {
                        root.interactionActivity()
                        root.appState.selectObject(markerItem.modelData)
                        if (mouse.button === Qt.RightButton) {
                            objectMenu.objectData = markerItem.modelData
                            objectMenu.popup(markerItem.x + 18, markerItem.y + 12)
                        }
                    }
                }
            }
        }
    }

    GlassPanel {
        id: markerCard

        visible: !!root.appState.selectedObject
        z: 30
        width: 224
        height: 94
        radius: 22
        padding: 14
        backdropSource: root.sceneContent
        surfaceColor: "#10161d"
        surfaceOpacity: 0.74
        shadowOpacity: 0.16
        highlightOpacity: 0.08
        x: root.appState.selectedObject
            ? Math.max(22, Math.min(root.width - width - 22, root.projectX(root.appState.selectedObject.lon) + 20))
            : 22
        y: root.appState.selectedObject
            ? Math.max(78, Math.min(root.height - height - 146, root.projectY(root.appState.selectedObject.lat) - height - 14))
            : 78
        opacity: visible ? 1 : 0
        scale: visible ? 1 : 0.95

        Behavior on opacity {
            NumberAnimation {
                duration: 240
            }
        }

        Behavior on scale {
            NumberAnimation {
                duration: 240
            }
        }

        Column {
            width: parent.width
            spacing: 4

            Text {
                width: parent.width
                text: root.appState.selectedObject ? root.appState.selectedObject.name : ""
                color: "#f3f7fb"
                font.pixelSize: 14
                font.weight: Font.Medium
                elide: Text.ElideRight
            }

            Text {
                width: parent.width
                text: root.appState.selectedObject
                    ? root.appState.selectedObject.kind + " · " + root.appState.selectedObject.side
                    : ""
                color: "#909daa"
                font.pixelSize: 10
                elide: Text.ElideRight
            }

            Text {
                width: parent.width
                text: root.appState.selectedObject
                    ? "MPPS " + root.appState.selectedObject.mpps
                    : ""
                color: "#8fb3ff"
                font.pixelSize: 11
                elide: Text.ElideRight
            }

            Text {
                width: parent.width
                text: root.appState.selectedObject
                    ? Number(root.appState.selectedObject.lon).toFixed(5) + ", "
                      + Number(root.appState.selectedObject.lat).toFixed(5)
                    : ""
                color: "#8b98a6"
                font.family: "Menlo"
                font.pixelSize: 10
                elide: Text.ElideRight
            }
        }
    }

    MouseArea {
        id: mapMouse

        anchors.fill: parent
        acceptedButtons: Qt.LeftButton | Qt.RightButton
        hoverEnabled: true
        preventStealing: true

        property real startMouseX: 0
        property real startMouseY: 0
        property real startCenterLon: 0
        property real startCenterLat: 0

        onPressed: function(mouse) {
            root.interactionActivity()
            startMouseX = mouse.x
            startMouseY = mouse.y
            startCenterLon = root.appState.centerLon
            startCenterLat = root.appState.centerLat
            root.appState.cursorLon = root.unprojectLon(mouse.x)
            root.appState.cursorLat = root.unprojectLat(mouse.y)
        }

        onPositionChanged: function(mouse) {
            root.appState.cursorLon = root.unprojectLon(mouse.x)
            root.appState.cursorLat = root.unprojectLat(mouse.y)

            if (pressedButtons & Qt.LeftButton) {
                root.interactionActivity()
                var dx = mouse.x - startMouseX
                var dy = mouse.y - startMouseY
                root.appState.centerLon = startCenterLon - (dx / root.width) * root.lonSpan
                root.appState.centerLat = startCenterLat + (dy / root.height) * root.latSpan
                root.repaintOverlays()
            }
        }

        onClicked: function(mouse) {
            root.appState.cursorLon = root.unprojectLon(mouse.x)
            root.appState.cursorLat = root.unprojectLat(mouse.y)

            if (mouse.button === Qt.RightButton) {
                root.openMapMenu(mouse.x, mouse.y)
            } else {
                root.appState.clearSelection()
            }
        }
    }

    WheelHandler {
        acceptedDevices: PointerDevice.Mouse | PointerDevice.TouchPad

        onWheel: function(event) {
            root.interactionActivity()
            var delta = event.angleDelta.y > 0 ? 0.35 : -0.35
            root.appState.zoomLevel = Math.max(9.5, Math.min(15.5, root.appState.zoomLevel + delta))
            root.repaintOverlays()
        }
    }

    Connections {
        target: root.appState

        function onMapModeChanged() { root.repaintOverlays() }
        function onSearchTextChanged() { root.repaintOverlays() }
        function onShowFriendlyChanged() { root.repaintOverlays() }
        function onShowForeignChanged() { root.repaintOverlays() }
        function onShowBaseStationsChanged() { root.repaintOverlays() }
        function onShowCoverageLineChanged() { root.repaintOverlays() }
        function onShowHeatmapLayerChanged() { root.repaintOverlays() }
        function onShowLabelsChanged() { root.repaintOverlays() }
        function onCenterLonChanged() { root.repaintOverlays() }
        function onCenterLatChanged() { root.repaintOverlays() }
        function onZoomLevelChanged() { root.repaintOverlays() }
    }

    onWidthChanged: root.repaintOverlays()
    onHeightChanged: root.repaintOverlays()

    ContextMenuMap {
        id: mapMenu
        appState: root.appState
    }

    ContextMenuObject {
        id: objectMenu
        appState: root.appState
    }
}
