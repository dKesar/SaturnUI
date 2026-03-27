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
        onTriggered: appState.statusMessage = "ПКМ по карте: временная метка"
    }

    MenuItem {
        text: "Создать плейсхолдер объекта"
        onTriggered: appState.statusMessage = "ПКМ по карте: создание объекта пока заглушка"
    }

    MenuItem {
        text: "Переключить в heatmap"
        onTriggered: {
            appState.mapMode = "heatmap"
            appState.statusMessage = "Включен heatmap режим"
        }
    }

    MenuSeparator {}

    MenuItem {
        text: "Lon " + Number(appState.lastContextLon).toFixed(5)
    }

    MenuItem {
        text: "Lat " + Number(appState.lastContextLat).toFixed(5)
    }
}
