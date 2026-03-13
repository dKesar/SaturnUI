import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: toolbar
    color: "#252525"
    border.color: "#3a3a3a"
    border.width: 1

    // ── Активный инструмент ───────────────────────────────────
    property string activeTool: "navigate"

    function setTool(toolId, toolName) {
        activeTool = toolId
        appState.activeToolName = toolName
    }

    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 6
        anchors.rightMargin: 6
        spacing: 2

        // ── Группа: Файл ──────────────────────────────────────
        ToolBtn { icon: "📂"; tooltip: "Открыть проект";  onClicked: console.log("TODO: open project") }
        ToolBtn { icon: "💾"; tooltip: "Сохранить";       onClicked: console.log("TODO: save") }
        ToolBtn { icon: "🖨"; tooltip: "Печать / Экспорт"; onClicked: console.log("TODO: export") }

        ToolSep {}

        // ── Группа: Навигация ─────────────────────────────────
        ToolBtn {
            icon: "✥"
            tooltip: "Навигация"
            active: toolbar.activeTool === "navigate"
            onClicked: toolbar.setTool("navigate", "Навигация")
        }
        ToolBtn {
            icon: "🔍"
            tooltip: "Приблизить область"
            active: toolbar.activeTool === "zoom"
            onClicked: toolbar.setTool("zoom", "Приближение")
        }
        ToolBtn {
            icon: "⌂"
            tooltip: "Исходный экстент"
            onClicked: console.log("TODO: zoom to extent")
        }

        ToolSep {}

        // ── Группа: Выбор ─────────────────────────────────────
        ToolBtn {
            icon: "▣"
            tooltip: "Выбор объекта"
            active: toolbar.activeTool === "select"
            onClicked: toolbar.setTool("select", "Выбор объекта")
        }
        ToolBtn {
            icon: "⬚"
            tooltip: "Выбор прямоугольником"
            active: toolbar.activeTool === "selectRect"
            onClicked: toolbar.setTool("selectRect", "Выбор областью")
        }
        ToolBtn {
            icon: "✖"
            tooltip: "Снять выделение"
            onClicked: appState.selectedObject = null
        }

        ToolSep {}

        // ── Группа: Измерение ─────────────────────────────────
        ToolBtn {
            icon: "📏"
            tooltip: "Измерить расстояние"
            active: toolbar.activeTool === "measureDist"
            onClicked: toolbar.setTool("measureDist", "Измерение расстояния")
        }
        ToolBtn {
            icon: "⬡"
            tooltip: "Измерить площадь"
            active: toolbar.activeTool === "measureArea"
            onClicked: toolbar.setTool("measureArea", "Измерение площади")
        }

        ToolSep {}

        // ── Группа: Слои ──────────────────────────────────────
        ToolBtn { icon: "＋"; tooltip: "Добавить слой";   onClicked: console.log("TODO: add layer") }
        ToolBtn { icon: "⊟"; tooltip: "Удалить слой";    onClicked: console.log("TODO: remove layer") }
        ToolBtn { icon: "↑↓"; tooltip: "Порядок слоёв";  onClicked: console.log("TODO: layer order") }

        // Растяжка
        Item { Layout.fillWidth: true }

        // ── Группа: Вид ───────────────────────────────────────
        ToolBtn { icon: "⊟"; tooltip: "Уменьшить";  onClicked: appState.mapScale = Math.max(0.1, appState.mapScale - 0.1) }
        ToolBtn { icon: "⊕"; tooltip: "Увеличить";  onClicked: appState.mapScale = Math.min(10,  appState.mapScale + 0.1) }

        ToolSep {}

        ToolBtn { icon: "⚙"; tooltip: "Настройки";  onClicked: console.log("TODO: settings") }
    }

    // ── Вспомогательные компоненты ────────────────────────────

    component ToolBtn: Rectangle {
        property string icon:    ""
        property string tooltip: ""
        property bool   active:  false

        signal clicked()

        Layout.preferredWidth:  32
        Layout.preferredHeight: 32
        radius: 4
        color: active        ? "#4a9eff22"
             : hoverArea.containsMouse ? "#2e2e2e"
             : "transparent"
        border.color: active ? "#4a9eff" : "transparent"
        border.width: 1

        Text {
            anchors.centerIn: parent
            text: icon
            font.pixelSize: 14
            color: active ? "#4a9eff" : "#cccccc"
        }

        ToolTip.visible:  hoverArea.containsMouse
        ToolTip.text:     tooltip
        ToolTip.delay:    500

        MouseArea {
            id: hoverArea
            anchors.fill: parent
            hoverEnabled: true
            cursorShape: Qt.PointingHandCursor
            onClicked: parent.clicked()
        }
    }

    component ToolSep: Rectangle {
        Layout.preferredWidth:  1
        Layout.preferredHeight: 24
        Layout.leftMargin:  3
        Layout.rightMargin: 3
        color: "#3a3a3a"
    }
}