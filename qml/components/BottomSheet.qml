pragma ComponentBehavior: Bound
import QtQuick 2.15
import QtQuick.Controls 2.15

Item {
    id: root

    property var appState
    property var objects: []
    property int visibleCount: 0
    property int averageMppsValue: 0
    property Item backdropSource

    property string sheetState: "medium"
    property bool dragging: false
    property real dragVelocity: 0

    function sheetTopForState(stateName) {
        if (stateName === "expanded")
            return height * 0.10
        if (stateName === "collapsed")
            return height * 0.80
        return height * 0.50
    }

    function nearestState(value) {
        var collapsed = sheetTopForState("collapsed")
        var medium = sheetTopForState("medium")
        var expanded = sheetTopForState("expanded")
        var collapsedDistance = Math.abs(value - collapsed)
        var mediumDistance = Math.abs(value - medium)
        var expandedDistance = Math.abs(value - expanded)

        if (expandedDistance <= mediumDistance && expandedDistance <= collapsedDistance)
            return "expanded"
        if (collapsedDistance <= mediumDistance && collapsedDistance <= expandedDistance)
            return "collapsed"
        return "medium"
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

    function visibleObjects() {
        return objects.filter(function(objectData) {
            return objectVisible(objectData)
        })
    }

    function selectedVisibleIndex() {
        if (!appState.selectedObject)
            return -1

        var current = visibleObjects()
        for (var i = 0; i < current.length; ++i) {
            if (current[i].id === appState.selectedObject.id)
                return i
        }
        return -1
    }

    GlassPanel {
        id: sheet

        width: Math.min(root.width, 728)
        height: root.height
        x: (root.width - width) / 2
        y: root.sheetTopForState(root.sheetState)
        radius: 32
        padding: 0
        backdropSource: root.backdropSource
        surfaceColor: "#0f141c"
        surfaceOpacity: root.dragging ? 0.84 : root.appState.controlsVisible ? 0.76 : 0.70
        shadowOpacity: root.dragging ? 0.24 : 0.15
        highlightOpacity: root.dragging ? 0.13 : 0.09
        opacity: root.appState.controlsVisible ? 1 : 0.62
        scale: root.appState.controlsVisible ? 1 : 0.996

        Behavior on y {
            enabled: !root.dragging
            SpringAnimation {
                spring: 3.1
                damping: 0.34
            }
        }

        Behavior on opacity {
            NumberAnimation {
                duration: 260
            }
        }

        Behavior on scale {
            NumberAnimation {
                duration: 260
            }
        }

        Item {
            anchors.fill: parent

            MouseArea {
                id: dragArea

                anchors.left: parent.left
                anchors.right: parent.right
                anchors.top: parent.top
                height: 38
                cursorShape: Qt.OpenHandCursor

                property real startY: 0
                property real startSheetY: 0
                property real lastY: 0
                property real lastTimestamp: 0

                onPressed: function(mouse) {
                    root.dragging = true
                    startY = mouse.y
                    startSheetY = sheet.y
                    lastY = mouse.y
                    lastTimestamp = Date.now()
                    root.dragVelocity = 0
                    root.appState.controlsVisible = true
                }

                onPositionChanged: function(mouse) {
                    if (!pressed)
                        return

                    var now = Date.now()
                    var deltaTime = Math.max(1, now - lastTimestamp)
                    root.dragVelocity = (mouse.y - lastY) / deltaTime
                    lastY = mouse.y
                    lastTimestamp = now

                    var nextY = startSheetY + (mouse.y - startY)
                    sheet.y = Math.max(root.sheetTopForState("expanded"),
                                       Math.min(root.sheetTopForState("collapsed"), nextY))
                }

                onReleased: {
                    root.dragging = false

                    if (root.dragVelocity < -0.50)
                        root.sheetState = sheet.y < root.sheetTopForState("medium") ? "expanded" : "medium"
                    else if (root.dragVelocity > 0.50)
                        root.sheetState = sheet.y > root.sheetTopForState("medium") ? "collapsed" : "medium"
                    else
                        root.sheetState = root.nearestState(sheet.y)
                }
            }

            Rectangle {
                width: 34
                height: 5
                radius: 2.5
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.top: parent.top
                anchors.topMargin: 12
                color: "#ffffff"
                opacity: 0.20
            }

            Column {
                anchors.fill: parent
                anchors.leftMargin: 18
                anchors.rightMargin: 18
                anchors.topMargin: 28
                anchors.bottomMargin: 18
                spacing: 12

                Row {
                    width: parent.width
                    spacing: 12

                    Column {
                        width: Math.max(0, parent.width - 60)
                        spacing: 2

                        Text {
                            width: parent.width
                            text: root.appState.selectedObject ? root.appState.selectedObject.name : "Objects"
                            color: "#f4f7fb"
                            font.pixelSize: 17
                            font.weight: Font.Medium
                            elide: Text.ElideRight
                        }

                        Text {
                            width: parent.width
                            text: root.appState.selectedObject
                                ? root.appState.selectedObject.kind + " · " + root.appState.selectedObject.side
                                : root.visibleCount + " visible · MPPS " + root.averageMppsValue
                            color: "#94a1af"
                            font.pixelSize: 12
                            lineHeight: 1.1
                            elide: Text.ElideRight
                        }
                    }

                    Button {
                        id: filterButton

                        anchors.verticalCenter: parent.verticalCenter
                        implicitWidth: 30
                        implicitHeight: 30
                        flat: true
                        background: Rectangle {
                            radius: 15
                            color: "#ffffff"
                            opacity: filterButton.down ? 0.15 : filterButton.hovered ? 0.11 : 0.07
                        }
                        contentItem: Text {
                            text: "⋯"
                            horizontalAlignment: Text.AlignHCenter
                            verticalAlignment: Text.AlignVCenter
                            color: "#dce4ed"
                            font.pixelSize: 16
                        }
                        onClicked: filterMenu.open()
                    }
                }

                Flow {
                    width: parent.width
                    spacing: 8

                    SegmentedPill {
                        leftText: "Point"
                        rightText: "Heat"
                        leftChecked: root.appState.mapMode === "point"
                        rightChecked: root.appState.mapMode === "heatmap"
                        onLeftActivated: root.appState.mapMode = "point"
                        onRightActivated: root.appState.mapMode = "heatmap"
                    }

                    SegmentedPill {
                        leftText: "Move"
                        middleText: "Select"
                        rightText: "Measure"
                        leftChecked: root.appState.activeTool === "navigate"
                        middleChecked: root.appState.activeTool === "select"
                        rightChecked: root.appState.activeTool === "measure"
                        threeWay: true
                        onLeftActivated: root.appState.activeTool = "navigate"
                        onMiddleActivated: root.appState.activeTool = "select"
                        onRightActivated: root.appState.activeTool = "measure"
                    }
                }

                ListView {
                    id: objectsList

                    width: parent.width
                    height: Math.max(0, parent.height - y)
                    clip: true
                    spacing: 3
                    model: root.visibleObjects()
                    boundsBehavior: Flickable.StopAtBounds
                    topMargin: 4
                    bottomMargin: 8

                    ScrollIndicator.vertical: ScrollIndicator {
                        active: objectsList.moving || objectsList.flicking
                    }

                    delegate: Item {
                        id: rowRoot

                        required property var modelData

                        width: ListView.view.width
                        height: 44

                        readonly property bool selected: root.appState.selectedObject
                            && root.appState.selectedObject.id === modelData.id
                        readonly property bool hovered: root.appState.hoveredObject
                            && root.appState.hoveredObject.id === modelData.id

                        Rectangle {
                            anchors.fill: parent
                            radius: 16
                            color: rowRoot.selected
                                ? Qt.rgba(1, 1, 1, 0.11)
                                : rowRoot.hovered
                                    ? Qt.rgba(1, 1, 1, 0.06)
                                    : "transparent"
                            scale: rowRoot.selected ? 1.01 : 1.0
                            border.width: 1
                            border.color: rowRoot.selected
                                ? Qt.rgba(1, 1, 1, 0.06)
                                : "transparent"

                            Behavior on scale {
                                NumberAnimation {
                                    duration: 180
                                }
                            }

                            Row {
                                anchors.fill: parent
                                anchors.leftMargin: 14
                                anchors.rightMargin: 14
                                spacing: 10

                                Rectangle {
                                    width: 7
                                    height: 7
                                    radius: 3.5
                                    color: rowRoot.modelData.side === "friendly"
                                        ? "#2d6cdf"
                                        : rowRoot.modelData.side === "foreign"
                                            ? "#dbe4ee"
                                            : "#768291"
                                    anchors.verticalCenter: parent.verticalCenter
                                }

                                Column {
                                    width: Math.max(0, parent.width - 88)
                                    anchors.verticalCenter: parent.verticalCenter
                                    spacing: 1

                                    Text {
                                        width: parent.width
                                        text: rowRoot.modelData.name
                                        color: rowRoot.selected ? "#f4f8fd" : "#dce4ee"
                                        font.pixelSize: 12
                                        font.weight: Font.Medium
                                        lineHeight: 1.0
                                        elide: Text.ElideRight
                                    }

                                    Text {
                                        width: parent.width
                                        text: rowRoot.modelData.id + " · " + rowRoot.modelData.kind
                                        color: rowRoot.selected ? "#98a7b6" : "#7f8b98"
                                        font.pixelSize: 10
                                        elide: Text.ElideRight
                                    }
                                }

                                Text {
                                    width: 48
                                    anchors.verticalCenter: parent.verticalCenter
                                    horizontalAlignment: Text.AlignRight
                                    text: rowRoot.modelData.mpps
                                    color: rowRoot.selected ? "#9dc0ff" : "#8d9aa8"
                                    font.pixelSize: 11
                                    font.weight: rowRoot.selected ? Font.Medium : Font.Normal
                                    elide: Text.ElideRight
                                }
                            }
                        }

                        MouseArea {
                            id: rowMouse
                            anchors.fill: parent
                            hoverEnabled: true

                            onEntered: root.appState.hoveredObject = rowRoot.modelData
                            onExited: {
                                if (root.appState.hoveredObject && root.appState.hoveredObject.id === rowRoot.modelData.id)
                                    root.appState.hoveredObject = null
                            }

                            onClicked: root.appState.selectObject(rowRoot.modelData)
                        }
                    }
                }
            }
        }
    }

    Connections {
        target: root.appState

        function onSelectedObjectChanged() {
            var index = root.selectedVisibleIndex()
            if (index >= 0) {
                objectsList.positionViewAtIndex(index, ListView.Contain)
                if (root.sheetState === "collapsed")
                    root.sheetState = "medium"
            }
        }
    }

    Menu {
        id: filterMenu

        background: Rectangle {
            color: "#121821"
            border.color: Qt.rgba(1, 1, 1, 0.08)
            border.width: 1
            radius: 14
        }

        MenuItem {
            text: root.appState.showFriendly ? "Hide friendly" : "Show friendly"
            onTriggered: root.appState.showFriendly = !root.appState.showFriendly
        }

        MenuItem {
            text: root.appState.showForeign ? "Hide foreign" : "Show foreign"
            onTriggered: root.appState.showForeign = !root.appState.showForeign
        }

        MenuItem {
            text: root.appState.showBaseStations ? "Hide infrastructure" : "Show infrastructure"
            onTriggered: root.appState.showBaseStations = !root.appState.showBaseStations
        }

        MenuItem {
            text: root.appState.showCoverageLine ? "Hide line" : "Show line"
            onTriggered: root.appState.showCoverageLine = !root.appState.showCoverageLine
        }

        MenuItem {
            text: root.appState.showLabels ? "Hide labels" : "Show labels"
            onTriggered: root.appState.showLabels = !root.appState.showLabels
        }
    }

    component SegmentedPill: GlassPanel {
        id: segmented

        property string leftText: ""
        property string middleText: ""
        property string rightText: ""
        property bool leftChecked: false
        property bool middleChecked: false
        property bool rightChecked: false
        property bool threeWay: false
        signal leftActivated()
        signal middleActivated()
        signal rightActivated()

        radius: 20
        padding: 3
        surfaceColor: "#131922"
        surfaceOpacity: 0.62
        shadowOpacity: 0.04
        highlightOpacity: 0.07
        implicitHeight: 36
        implicitWidth: threeWay ? 302 : 182

        Row {
            anchors.fill: parent
            spacing: 3

            SegmentButton {
                width: segmented.threeWay ? 94 : 86
                text: segmented.leftText
                active: segmented.leftChecked
                onClicked: segmented.leftActivated()
            }

            SegmentButton {
                visible: segmented.threeWay
                width: 94
                text: segmented.middleText
                active: segmented.middleChecked
                onClicked: segmented.middleActivated()
            }

            SegmentButton {
                width: segmented.threeWay ? 102 : 86
                text: segmented.rightText
                active: segmented.rightChecked
                onClicked: segmented.rightActivated()
            }
        }
    }

    component SegmentButton: Button {
        id: segment

        property bool active: false

        background: Rectangle {
            radius: 15
            color: segment.active ? "#edf2f7" : "transparent"
            opacity: segment.active ? 0.92 : 1
        }

        contentItem: Text {
            text: segment.text
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            color: segment.active ? "#11161c" : "#8e9ba8"
            font.pixelSize: 11
            font.weight: segment.active ? Font.Medium : Font.Normal
            elide: Text.ElideRight
            leftPadding: 4
            rightPadding: 4
        }
    }
}
