import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import QtQuick.Window 2.15

Window {
    visible: true
    width: 1400
    height: 800
    title: "Saturn UI"
    color: "#1e1e1e"
    
    // Глобальное состояние приложения
    QtObject {
        id: appState
        property real cursorLon: 0.0
        property real cursorLat: 0.0
        property real mapScale: 1.0
        property string selectionType: "none"
        property var selectedObjects: []
    }
    
    // Основной макет
    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 0
        spacing: 0
        
        // Верхняя панель (Toolbar)
        Loader {
            id: toolbarLoader
            Layout.fillWidth: true
            Layout.preferredHeight: 48
            source: "components/Toolbar.qml"
            
            onLoaded: {
                if (item) {
                    // Передаем данные в toolbar если нужно
                }
            }
        }
        
        // Основная область
        RowLayout {
            Layout.fillWidth: true
            Layout.fillHeight: true
            spacing: 0
            
            // Левая панель (LayerPanel)
            Loader {
                id: layerPanelLoader
                Layout.preferredWidth: 220
                Layout.fillHeight: true
                source: "components/LayerPanel.qml"
                
                onLoaded: {
                    if (item) {
                        item.appState = appState
                    }
                }
            }
            
            // Область карты (заглушка)
            Rectangle {
                Layout.fillWidth: true
                Layout.fillHeight: true
                color: "#2a2a2a"
                
                // Здесь будет карта
                Text {
                    anchors.centerIn: parent
                    text: "Область карты\n(заглушка)"
                    color: "#555555"
                    font.pixelSize: 16
                    horizontalAlignment: Text.AlignHCenter
                }
                
                // Координаты курсора
                Rectangle {
                    anchors.right: parent.right
                    anchors.bottom: parent.bottom
                    anchors.margins: 10
                    width: coordText.implicitWidth + 16
                    height: coordText.implicitHeight + 8
                    color: "#1e1e1e"
                    opacity: 0.8
                    radius: 3
                    
                    Text {
                        id: coordText
                        anchors.centerIn: parent
                        text: "Lon: " + appState.cursorLon.toFixed(6) + 
                              "\nLat: " + appState.cursorLat.toFixed(6) +
                              "\nScale: 1:" + Math.round(appState.mapScale)
                        color: "#888888"
                        font.pixelSize: 10
                        font.family: "Courier"
                    }
                }
            }
            
            // Правая панель (опционально)
            // Loader {
            //     id: rightPanelLoader
            //     Layout.preferredWidth: 250
            //     Layout.fillHeight: true
            //     source: "components/RightPanel.qml"
            // }
        }
        
        // Нижняя панель (StatusBar)
        Loader {
            id: statusBarLoader
            Layout.fillWidth: true
            Layout.preferredHeight: 28
            source: "components/StatusBar.qml"
            
            onLoaded: {
                if (item) {
                    item.appState = appState
                }
            }
        }
    }
    
    // Контекстное меню
    ContextMenuObject {
        id: contextMenu
    }
    
    // Обработка кликов для контекстного меню
    MouseArea {
        anchors.fill: parent
        acceptedButtons: Qt.RightButton
        onClicked: {
            contextMenu.popup()
        }
    }
    
    // Глобальные сочетания клавиш
    Shortcut {
        sequence: "Ctrl+S"
        onActivated: {
            console.log("Сохранить проект")
        }
    }
    
    Shortcut {
        sequence: "Ctrl+Z"
        onActivated: {
            console.log("Отменить")
        }
    }
    
    Shortcut {
        sequence: "Ctrl+Y"
        onActivated: {
            console.log("Повторить")
        }
    }
}