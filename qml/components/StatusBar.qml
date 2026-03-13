// components/StatusBar.qml
import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: statusBar
    color: "#1e1e1e"
    border.color: "#3a3a3a"
    border.width: 1

    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 8
        anchors.rightMargin: 8
        spacing: 0

        // ── Координаты курсора ────────────────────────────────
        StatusSection {
            icon: "⊕"
            label: "Lon: " + appState.cursorLon.toFixed(6)
                 + "   Lat: " + appState.cursorLat.toFixed(6)
            minWidth: 280
        }

        StatusDivider {}

        // ── Масштаб ───────────────────────────────────────────
        StatusSection {
            icon: "⊞"
            label: "1 : " + Math.round(50000 / appState.mapScale)
            minWidth: 100
        }

        StatusDivider {}

        // ── Активный инструмент ───────────────────────────────
        StatusSection {
            icon: "✦"
            label: appState.activeToolName
            minWidth: 120
        }

        StatusDivider {}

        // ── Выбранный объект ──────────────────────────────────
        StatusSection {
            icon: "◈"
            label: appState.selectedObject !== null
                   ? appState.selectedObject.name + "  [" + appState.selectedObject.type + "]"
                   : "Объект не выбран"
            minWidth: 220
            highlight: appState.selectedObject !== null
        }

        // Растяжка
        Item { Layout.fillWidth: true }

        StatusDivider {}

        // ── CRS / Проекция ────────────────────────────────────
        StatusSection {
            icon: "⊛"
            label: "WGS 84 / EPSG:4326"
            minWidth: 160
        }
    }

    // ── Вспомогательные компоненты внутри файла ───────────────

    component StatusSection: Item {
        property string icon:  ""
        property string label: ""
        property real   minWidth: 100
        property bool   highlight: false

        Layout.preferredWidth: minWidth
        Layout.fillHeight: true

        RowLayout {
            anchors.verticalCenter: parent.verticalCenter
            anchors.left: parent.left
            anchors.leftMargin: 6
            spacing: 5

            Text {
                text: icon
                color: highlight ? "#4a9eff" : "#555555"
                font.pixelSize: 11
            }

            Text {
                text: label
                color: highlight ? "#4a9eff" : "#aaaaaa"
                font.pixelSize: 11
                font.family: "Monospace"
                elide: Text.ElideRight
            }
        }
    }

    component StatusDivider: Rectangle {
        Layout.preferredWidth: 1
        Layout.fillHeight: true
        Layout.topMargin: 4
        Layout.bottomMargin: 4
        color: "#3a3a3a"
    }
}