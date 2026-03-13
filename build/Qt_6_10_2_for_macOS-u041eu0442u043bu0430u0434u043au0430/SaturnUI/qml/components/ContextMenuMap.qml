import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: contextMenuMap

    background: Rectangle {
        color: "#2a2a2a"
        border.color: "#4a4a4a"
        border.width: 1
        radius: 4
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊕"; label: "Приблизить сюда" }
        onTriggered: console.log("TODO: zoom to point")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊖"; label: "Отдалить" }
        onTriggered: console.log("TODO: zoom out")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⌂"; label: "Исходный экстент"; shortcut: "Home" }
        onTriggered: console.log("TODO: zoom to extent")
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow {
            iconText: "⊛"
            label: "Копировать координаты"
            hint: appState.cursorLon.toFixed(4) + ", " + appState.cursorLat.toFixed(4)
        }
        onTriggered: console.log("TODO: copy coords")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊙"; label: "Перейти к координатам..."; shortcut: "Ctrl+G" }
        onTriggered: console.log("TODO: go to coords")
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "●"; label: "Создать точечный объект" }
        onTriggered: console.log("TODO: create point")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "╌"; label: "Начать рисование линии" }
        onTriggered: console.log("TODO: draw line")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⬟"; label: "Начать рисование полигона" }
        onTriggered: console.log("TODO: draw polygon")
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "📏"; label: "Измерить расстояние отсюда" }
        onTriggered: console.log("TODO: measure distance")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "?"; label: "Что здесь?"; shortcut: "Ctrl+I" }
        onTriggered: console.log("TODO: identify features")
    }
}
