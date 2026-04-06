import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: root

    property var appState

    background: Rectangle {
        color: "#111821"
        border.color: Qt.rgba(1, 1, 1, 0.07)
        border.width: 1
        radius: 14
    }

    MenuItem {
        text: "Поставить временную метку"
        onTriggered: root.appState.statusMessage = "ПКМ по карте: временная метка"
    }

    MenuItem {
        text: "Создать плейсхолдер объекта"
        onTriggered: root.appState.statusMessage = "ПКМ по карте: создание объекта пока заглушка"
    }

    MenuItem {
        text: "Переключить в тепловую карту"
        onTriggered: {
            root.appState.mapMode = "heatmap"
            root.appState.statusMessage = "Включен режим тепловой карты"
        }
    }

    MenuSeparator {}

    MenuItem {
        text: "Долгота: " + Number(root.appState.lastContextLon).toFixed(5)
    }

    MenuItem {
        text: "Широта: " + Number(root.appState.lastContextLat).toFixed(5)
    }
}
