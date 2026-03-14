import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: statusBar
    color: "#007acc"
    
    property var appState
    
    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 10
        anchors.rightMargin: 10
        spacing: 20
        
        // Координаты
        Text {
            text: "Lon: " + (appState ? appState.cursorLon.toFixed(6) : "0.000000") + 
                  " | Lat: " + (appState ? appState.cursorLat.toFixed(6) : "0.000000")
            color: "white"
            font.pixelSize: 11
        }
        
        // Масштаб
        Text {
            text: "Масштаб: 1:" + (appState ? Math.round(appState.mapScale) : "1")
            color: "white"
            font.pixelSize: 11
        }
        
        Item { Layout.fillWidth: true }
        
        // Выделение
        Text {
            text: "Выделено: " + (appState ? appState.selectedObjects.length : "0")
            color: "white"
            font.pixelSize: 11
        }
    }
}