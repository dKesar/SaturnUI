import QtQuick 2.15
import QtQuick.Controls 2.15

Menu {
    id: contextMenuObject
    
    background: Rectangle {
        color: "#2b2b2b"
        border.color: "#3a3a3a"
        border.width: 1
        radius: 4
    }

    MenuItem {
        text: "Выделить всё"
        onTriggered: console.log("Выделить всё")
    }
    
    MenuItem {
        text: "Копировать"
        onTriggered: console.log("Копировать")
    }
    
    MenuItem {
        text: "Вставить"
        onTriggered: console.log("Вставить")
    }
    
    MenuSeparator {
        contentItem: Rectangle {
            implicitHeight: 1
            color: "#3a3a3a"
        }
    }
    
    MenuItem {
        text: "Свойства"
        onTriggered: console.log("Свойства объекта")
    }
    
    MenuItem {
        text: "Удалить"
        onTriggered: console.log("Удалить объект")
    }
}