import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Item {
    id: root
    width: 800
    height: 600

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 20
        spacing: 20

        // Timer Display
        Rectangle {
            Layout.fillWidth: true
            height: 120
            color: "#f5f5f5"
            border.color: "#e0e0e0"
            border.width: 1
            radius: 8

            Text {
                id: timerDisplay
                anchors.centerIn: parent
                text: "00:00.00"
                font.pixelSize: 80
                font.family: "Courier"
                font.bold: true
                color: "#212121"
            }
        }

        // Control Buttons
        RowLayout {
            Layout.fillWidth: true
            spacing: 10

            Button {
                text: timerModule && timerModule.getIsRunning() ? "Stop" : "Start"
                Layout.preferredWidth: 120
                onClicked: {
                    if (timerModule.getIsRunning()) {
                        timerModule.stop()
                    } else {
                        timerModule.start()
                    }
                }
            }

            Button {
                text: "Lap"
                Layout.preferredWidth: 120
                enabled: timerModule && timerModule.getIsRunning()
                onClicked: timerModule.addLap()
            }

            Button {
                text: "Reset"
                Layout.preferredWidth: 120
                onClicked: timerModule.reset()
            }

            Item {
                Layout.fillWidth: true
            }
        }

        // Lap List
        Text {
            text: "Laps"
            font.pixelSize: 16
            font.bold: true
            color: "#424242"
        }

        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true
            color: "#fafafa"
            border.color: "#e0e0e0"
            border.width: 1
            radius: 4

            ListView {
                id: lapList
                anchors.fill: parent
                anchors.margins: 10
                clip: true
                model: timerModule ? timerModule.getLaps().length : 0

                delegate: Rectangle {
                    width: lapList.width - 20
                    height: 40
                    color: index % 2 === 0 ? "#ffffff" : "#f5f5f5"
                    border.color: "#e0e0e0"
                    border.width: 1
                    radius: 4

                    RowLayout {
                        anchors.fill: parent
                        anchors.margins: 10
                        spacing: 10

                        Text {
                            text: "Lap " + (index + 1)
                            font.pixelSize: 14
                            color: "#757575"
                            Layout.preferredWidth: 80
                        }

                        Text {
                            text: formatTime(timerModule.getLaps()[index])
                            font.pixelSize: 14
                            font.family: "Courier"
                            color: "#212121"
                            Layout.fillWidth: true
                        }
                    }
                }
            }
        }
    }

    // Update timer every 50ms
    Timer {
        interval: 50
        running: timerModule && timerModule.getIsRunning()
        repeat: true
        onTriggered: updateDisplay()
    }

    function updateDisplay() {
        if (!timerModule) return
        const ms = timerModule.getElapsedMs()
        timerDisplay.text = formatTime(ms)
    }

    function formatTime(ms) {
        const totalSeconds = Math.floor(ms / 1000)
        const minutes = Math.floor(totalSeconds / 60)
        const seconds = totalSeconds % 60
        const centiseconds = Math.floor((ms % 1000) / 10)

        const mm = String(minutes).padStart(2, '0')
        const ss = String(seconds).padStart(2, '0')
        const cs = String(centiseconds).padStart(2, '0')

        return mm + ":" + ss + "." + cs
    }
}
