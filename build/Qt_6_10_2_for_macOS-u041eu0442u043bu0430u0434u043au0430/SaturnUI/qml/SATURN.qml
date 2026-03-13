import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

ApplicationWindow {
    id: root
    visible: true
    width: 1280
    height: 800
    title: "SATURN GIS"
    color: "#1a1a1a"

    QtObject {
        id: theme
        readonly property color bg:          "#1a1a1a"
        readonly property color surface:     "#252525"
        readonly property color surfaceHigh: "#2e2e2e"
        readonly property color border:      "#3a3a3a"
        readonly property color accent:      "#4a9eff"
        readonly property color textPrimary: "#e0e0e0"
        readonly property color textMuted:   "#888888"
        readonly property color selection:   "#4a9eff44"
    }

    QtObject {
        id: appState
        property real cursorLon:        0.0
        property real cursorLat:        0.0
        property real mapScale:         1.0
        property string activeToolName: "Навигация"
        property var selectedObject:    null
    }

    ColumnLayout {
        anchors.fill: parent
        spacing: 0

        Loader {
            id: toolbarLoader
            Layout.fillWidth: true
            Layout.preferredHeight: 44
            source: "components/Toolbar.qml"
        }

        RowLayout {
            Layout.fillWidth: true
            Layout.fillHeight: true
            spacing: 0

            Loader {
                id: layerPanelLoader
                Layout.preferredWidth: 220
                Layout.fillHeight: true
                source: "components/LayerPanel.qml"
            }

            Rectangle {
                id: mapContainer
                Layout.fillWidth: true
                Layout.fillHeight: true
                color: "#2a3a2a"

                Grid {
                    anchors.fill: parent
                    columns: Math.ceil(parent.width / 60)
                    spacing: 0
                    Repeater {
                        model: Math.ceil(mapContainer.width / 60) *
                               Math.ceil(mapContainer.height / 60)
                        Rectangle {
                            width: 60; height: 60
                            color: "transparent"
                            border.color: "#ffffff08"
                            border.width: 1
                        }
                    }
                }

                Text {
                    anchors.centerIn: parent
                    text: "[ Область карты ]"
                    color: "#ffffff22"
                    font.pixelSize: 22
                    font.family: "Monospace"
                }

                Rectangle {
                    id: selectionHighlight
                    visible: appState.selectedObject !== null
                    x: 200; y: 150; width: 120; height: 80
                    color: "#4a9eff22"
                    border.color: "#4a9eff"
                    border.width: 2
                    radius: 2
                }

                MouseArea {
                    id: mapMouseArea
                    anchors.fill: parent
                    acceptedButtons: Qt.LeftButton | Qt.RightButton
                    hoverEnabled: true

                    onPositionChanged: function(mouse) {
                        appState.cursorLon = (mouse.x / width  * 360 - 180).toFixed(6)
                        appState.cursorLat = (90 - mouse.y / height * 180).toFixed(6)
                    }

                    onClicked: function(mouse) {
                        if (mouse.button === Qt.LeftButton) {
                            appState.selectedObject = {
                                name: "Объект #" + Math.floor(Math.random() * 100),
                                type: "Полигон",
                                layer: "Слой 1"
                            }
                        } else if (mouse.button === Qt.RightButton) {
                            if (appState.selectedObject !== null) {
                                contextMenuObject.popup(mouse.x, mouse.y)
                            } else {
                                contextMenuMap.popup(mouse.x, mouse.y)
                            }
                        }
                    }
                }
            }
        }

        Loader {
            id: statusBarLoader
            Layout.fillWidth: true
            Layout.preferredHeight: 24
            source: "components/StatusBar.qml"
        }
    }

    Loader {
        id: contextMenuMap
        source: "components/ContextMenuMap.qml"
        function popup(x, y) {
            if (item) { item.x = x; item.y = y; item.open() }
        }
    }

    Loader {
        id: contextMenuObject
        source: "components/ContextMenuObject.qml"
        function popup(x, y) {
            if (item) { item.x = x; item.y = y; item.open() }
        }
    }
}