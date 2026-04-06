import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: root

    property var appState
    property var agentHub
    property var objectData

    background: Rectangle {
        color: "#111821"
        border.color: Qt.rgba(1, 1, 1, 0.07)
        border.width: 1
        radius: 14
    }

    MenuItem {
        text: root.objectData ? "Выбрать " + root.objectData.name : "Выбрать объект"
        onTriggered: {
            if (root.objectData)
                root.agentHub.selectionAgent.selectObject(root.objectData)
        }
    }

    MenuItem {
        text: "Показать карточку объекта"
        onTriggered: root.appState.statusMessage = root.objectData
            ? "Открыта карточка объекта: " + root.objectData.name
            : "Карточка объекта"
    }

    MenuItem {
        text: "Построить маршрут"
        onTriggered: root.appState.statusMessage = root.objectData
            ? "Маршрут к " + root.objectData.name + " пока заглушка"
            : "Маршрут пока заглушка"
    }

    MenuSeparator {}

    MenuItem {
        text: root.objectData ? "МППС " + root.objectData.mpps : "МППС"
    }

    MenuItem {
        text: root.objectData ? "Источник " + root.objectData.source : "Источник"
    }
}
