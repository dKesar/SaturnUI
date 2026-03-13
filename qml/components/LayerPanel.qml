import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: layerPanel
    color: "#252525"
    border.color: "#3a3a3a"
    border.width: 1

    // ── Тестовые данные (placeholder) ────────────────────────
    ListModel {
        id: layersModel

        ListElement {
            layerName:    "Административные границы"
            layerType:    "polygon"
            visible:      true
            locked:       false
            opacity:      100
        }
        ListElement {
            layerName:    "Дороги"
            layerType:    "line"
            visible:      true
            locked:       false
            opacity:      100
        }
        ListElement {
            layerName:    "Населённые пункты"
            layerType:    "point"
            visible:      true
            locked:       true
            opacity:      80
        }
        ListElement {
            layerName:    "Рельеф (DEM)"
            layerType:    "raster"
            visible:      false
            locked:       false
            opacity:      60
        }
        ListElement {
            layerName:    "Гидрография"
            layerType:    "line"
            visible:      true
            locked:       false
            opacity:      100
        }
    }

    property int selectedLayerIndex: -1

    ColumnLayout {
        anchors.fill: parent
        spacing: 0

        // ── Заголовок панели ──────────────────────────────────
        Rectangle {
            Layout.fillWidth: true
            Layout.preferredHeight: 36
            color: "#1e1e1e"
            border.color: "#3a3a3a"
            border.width: 1

            RowLayout {
                anchors.fill: parent
                anchors.leftMargin: 10
                anchors.rightMargin: 6
                spacing: 4

                Text {
                    text: "СЛОИ"
                    color: "#aaaaaa"
                    font.pixelSize: 11
                    font.letterSpacing: 1.5
                    Layout.fillWidth: true
                }

                // Добавить слой
                PanelBtn { icon: "＋"; tooltip: "Добавить слой"; onClicked: console.log("TODO: add layer") }
                // Удалить слой
                PanelBtn { icon: "−"; tooltip: "Удалить слой";  onClicked: console.log("TODO: remove layer") }
                // Свойства слоя
                PanelBtn { icon: "⚙"; tooltip: "Свойства";      onClicked: console.log("TODO: layer props") }
            }
        }

        // ── Поиск по слоям ────────────────────────────────────
        Rectangle {
            Layout.fillWidth: true
            Layout.preferredHeight: 30
            color: "#1e1e1e"
            border.color: "#3a3a3a"
            border.width: 1

            RowLayout {
                anchors.fill: parent
                anchors.leftMargin: 8
                anchors.rightMargin: 8
                spacing: 4

                Text {
                    text: "🔍"
                    color: "#555555"
                    font.pixelSize: 11
                }

                TextField {
                    id: searchField
                    Layout.fillWidth: true
                    placeholderText: "Поиск слоя..."
                    background: null
                    color: "#cccccc"
                    font.pixelSize: 11
                    leftPadding: 0
                }
            }
        }

        // ── Список слоёв ──────────────────────────────────────
        ListView {
            id: layerList
            Layout.fillWidth: true
            Layout.fillHeight: true
            model: layersModel
            clip: true
            spacing: 0

            ScrollBar.vertical: ScrollBar {
                policy: ScrollBar.AsNeeded
            }

            delegate: Rectangle {
                id: layerItem
                width: layerList.width
                height: 38
                color: layerPanel.selectedLayerIndex === index ? "#4a9eff22"
                     : itemHover.containsMouse               ? "#2e2e2e"
                     : "transparent"
                border.color: layerPanel.selectedLayerIndex === index ? "#4a9eff44" : "transparent"
                border.width: 1

                RowLayout {
                    anchors.fill: parent
                    anchors.leftMargin: 8
                    anchors.rightMargin: 6
                    spacing: 4

                    // Иконка типа слоя
                    Text {
                        text: layerType === "polygon" ? "⬟"
                            : layerType === "line"    ? "╌"
                            : layerType === "point"   ? "●"
                            : layerType === "raster"  ? "▦"
                            : "?"
                        color: layerPanel.selectedLayerIndex === index ? "#4a9eff" : "#666666"
                        font.pixelSize: 12
                        Layout.preferredWidth: 16
                    }

                    // Название слоя
                    Text {
                        text: layerName
                        color: visible ? "#dddddd" : "#555555"
                        font.pixelSize: 11
                        elide: Text.ElideRight
                        Layout.fillWidth: true
                    }

                    // Замок
                    Text {
                        visible: locked
                        text: "🔒"
                        font.pixelSize: 10
                        color: "#555555"
                    }

                    // Видимость
                    Text {
                        text: visible ? "👁"