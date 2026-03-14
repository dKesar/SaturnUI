import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: layerPanel
    color: "#1e1e1e"
    
    property var appState
    
    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 8
        spacing: 8
        
        // Заголовок
        Rectangle {
            Layout.fillWidth: true
            Layout.preferredHeight: 28
            color: "#2d2d2d"
            radius: 3
            
            RowLayout {
                anchors.fill: parent
                anchors.leftMargin: 8
                anchors.rightMargin: 8
                spacing: 8
                
                Text {
                    text: "Слои"
                    color: "#cccccc"
                    font.pixelSize: 12
                    font.weight: Font.Medium
                    Layout.alignment: Qt.AlignVCenter
                }
                
                Item { Layout.fillWidth: true }
                
                // Исправлено: PanelBtn вместо PanelBtn
                Rectangle {
                    id: addLayerBtn
                    implicitWidth: 24
                    implicitHeight: 24
                    radius: 3
                    color: addLayerMouse.containsMouse ? "#3a3a3a" : "transparent"
                    
                    Text {
                        anchors.centerIn: parent
                        text: "+"
                        font.pixelSize: 14
                        font.weight: Font.Bold
                        color: "#888888"
                    }
                    
                    MouseArea {
                        id: addLayerMouse
                        anchors.fill: parent
                        hoverEnabled: true
                        cursorShape: Qt.PointingHandCursor
                        onClicked: console.log("Добавить слой")
                    }
                }
                
                Rectangle {
                    id: removeLayerBtn
                    implicitWidth: 24
                    implicitHeight: 24
                    radius: 3
                    color: removeLayerMouse.containsMouse ? "#3a3a3a" : "transparent"
                    
                    Text {
                        anchors.centerIn: parent
                        text: "−"
                        font.pixelSize: 14
                        font.weight: Font.Bold
                        color: "#888888"
                    }
                    
                    MouseArea {
                        id: removeLayerMouse
                        anchors.fill: parent
                        hoverEnabled: true
                        cursorShape: Qt.PointingHandCursor
                        onClicked: console.log("Удалить слой")
                    }
                }
            }
        }
        
        // Список слоев
        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true
            color: "#252525"
            radius: 3
            clip: true
            
            ColumnLayout {
                anchors.fill: parent
                anchors.margins: 4
                spacing: 2
                
                // Слой 1
                Rectangle {
                    Layout.fillWidth: true
                    implicitHeight: 32
                    radius: 3
                    color: "#2a3e4f"
                    
                    RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 6
                        anchors.rightMargin: 6
                        spacing: 6
                        
                        Rectangle {
                            Layout.preferredWidth: 16
                            Layout.preferredHeight: 16
                            radius: 2
                            color: "#0078d7"
                            
                            Text {
                                anchors.centerIn: parent
                                text: "✓"
                                color: "white"
                                font.pixelSize: 10
                            }
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 12
                            Layout.preferredHeight: 12
                            radius: 2
                            color: "#4a9eff"
                        }
                        
                        Text {
                            Layout.fillWidth: true
                            text: "Объекты"
                            color: "#cccccc"
                            font.pixelSize: 11
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 20
                            Layout.preferredHeight: 20
                            radius: 2
                            
                            Text {
                                anchors.centerIn: parent
                                text: "🔓"
                                font.pixelSize: 10
                            }
                        }
                    }
                }
                
                // Слой 2
                Rectangle {
                    Layout.fillWidth: true
                    implicitHeight: 32
                    radius: 3
                    color: "transparent"
                    
                    RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 6
                        anchors.rightMargin: 6
                        spacing: 6
                        
                        Rectangle {
                            Layout.preferredWidth: 16
                            Layout.preferredHeight: 16
                            radius: 2
                            color: "#0078d7"
                            
                            Text {
                                anchors.centerIn: parent
                                text: "✓"
                                color: "white"
                                font.pixelSize: 10
                            }
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 12
                            Layout.preferredHeight: 12
                            radius: 2
                            color: "#50c878"
                        }
                        
                        Text {
                            Layout.fillWidth: true
                            text: "Аннотации"
                            color: "#cccccc"
                            font.pixelSize: 11
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 20
                            Layout.preferredHeight: 20
                            radius: 2
                            
                            Text {
                                anchors.centerIn: parent
                                text: "🔓"
                                font.pixelSize: 10
                            }
                        }
                    }
                }
                
                // Слой 3
                Rectangle {
                    Layout.fillWidth: true
                    implicitHeight: 32
                    radius: 3
                    color: "transparent"
                    
                    RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 6
                        anchors.rightMargin: 6
                        spacing: 6
                        
                        Rectangle {
                            Layout.preferredWidth: 16
                            Layout.preferredHeight: 16
                            radius: 2
                            color: "#3a3a3a"
                            
                            Text {
                                anchors.centerIn: parent
                                text: ""
                                color: "transparent"
                                font.pixelSize: 10
                            }
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 12
                            Layout.preferredHeight: 12
                            radius: 2
                            color: "#ff6b6b"
                        }
                        
                        Text {
                            Layout.fillWidth: true
                            text: "Маршруты"
                            color: "#cccccc"
                            font.pixelSize: 11
                        }
                        
                        Rectangle {
                            Layout.preferredWidth: 20
                            Layout.preferredHeight: 20
                            radius: 2
                            
                            Text {
                                anchors.centerIn: parent
                                text: "🔒"
                                font.pixelSize: 10
                            }
                        }
                    }
                }
            }
        }
    }
}