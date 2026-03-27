import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: root

    property var appState
    property var objectData

    background: Rectangle {
        color: "#111821"
        border.color: Qt.rgba(1, 1, 1, 0.07)
        border.width: 1
        radius: 14
    }

    MenuItem {
        text: objectData ? "Выбрать " + objectData.name : "Выбрать объект"
        onTriggered: {
            if (objectData)
                appState.selectObject(objectData)
        }
    }

    MenuItem {
        text: "Показать карточку объекта"
        onTriggered: appState.statusMessage = objectData
            ? "Открыта карточка объекта: " + objectData.name
            : "Карточка объекта"
    }

    MenuItem {
        text: "Построить маршрут"
        onTriggered: appState.statusMessage = objectData
            ? "Маршрут к " + objectData.name + " пока заглушка"
            : "Маршрут пока заглушка"
    }

    MenuSeparator {}

    MenuItem {
        text: objectData ? "МППС " + objectData.mpps : "МППС"
    }

    MenuItem {
        text: objectData ? "Источник " + objectData.source : "Источник"
    }
}
