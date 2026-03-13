import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: contextMenuObject

    background: Rectangle {
        color: "#2a2a2a"
        border.color: "#4a9eff55"
        border.width: 1
        radius: 4
    }

    MenuItem {
        enabled: false
        contentItem: Rectangle {
            implicitHeight: 42
            implicitWidth:  260
            color: "#1e1e1e"

            Row {
                anchors.fill: parent
                anchors.leftMargin: 10
                anchors.rightMargin: 10
                spacing: 8

                Text {
                    text: appState.selectedObject
                          ? (appState.selectedObject.type === "Полигон" ? "⬟"
                           : appState.selectedObject.type === "Линия"   ? "╌"
                           : appState.selectedObject.type === "Точка"   ? "●" : "◈")
                          : "◈"
                    color: "#4a9eff"
                    font.pixelSize: 16
                    anchors.verticalCenter: parent.verticalCenter
                }

                Column {
                    anchors.verticalCenter: parent.verticalCenter
                    spacing: 2

                    Text {
                        text: appState.selectedObject ? appState.selectedObject.name : "Объект"
                        color: "#ffffff"
                        font.pixelSize: 12
                        font.bold: true
                    }
                    Text {
                        text: appState.selectedObject
                              ? appState.selectedObject.type + "  ·  " + appState.selectedObject.layer
                              : ""
                        color: "#666666"
                        font.pixelSize: 10
                    }
                }
            }
        }
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "📋"; label: "Свойства объекта"; shortcut: "Enter" }
        onTriggered: console.log("TODO: show object properties")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊞"; label: "Таблица атрибутов"; shortcut: "Ctrl+T" }
        onTriggered: console.log("TODO: open attribute table")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊛"; label: "Копировать координаты" }
        onTriggered: console.log("TODO: copy object coords")
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊙"; label: "Приблизить к объекту"; shortcut: "Z" }
        onTriggered: console.log("TODO: zoom to object")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊕"; label: "Вспышка объекта" }
        onTriggered: flashAnimation.start()
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "✎"; label: "Редактировать геометрию"; shortcut: "E" }
        onTriggered: console.log("TODO: edit geometry")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "✂"; label: "Разрезать объект" }
        onTriggered: console.log("TODO: split feature")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⊞"; label: "Объединить объекты" }
        onTriggered: console.log("TODO: merge features")
    }

    MenuSeparator {
        contentItem: Rectangle { implicitHeight: 1; color: "#3a3a3a" }
    }

    MenuItem {
        contentItem: MenuRow { iconText: "⎘"; label: "Копировать объект"; shortcut: "Ctrl+C" }
        onTriggered: console.log("TODO: copy feature")
    }

    MenuItem {
        contentItem: MenuRow { iconText: "✖"; label: "Снять выделение"; shortcut: "Esc" }
        onTriggered: appState.selectedObject = null
    }

    MenuItem {
        contentItem: MenuRow { iconText: "🗑"; label: "Удалить объект"; shortcut: "Del"; danger: true }
        onTriggered: {
            appState.selectedObject = null
            console.log("TODO: delete feature")
        }
    }

    SequentialAnimation {
        id: flashAnimation
        loops: 3
        PropertyAnimation {
            target: selectionHighlight
            property: "opacity"
            from: 1.0; to: 0.0
            duration: 150
        }
        PropertyAnimation {
            target: selectionHighlight
            property: "opacity"
            from: 0.0; to: 1.0
            duration: 150
        }
    }
}
