#pragma once

#include <IComponent.h>
#include <QObject>

/**
 * TimerUIComponent — IComponent plugin for logos-app.
 *
 * This is the entry point that logos-app loads. It creates a QQuickWidget
 * containing the Timer QML UI and wires up the C++ backend (TimerModule) as a
 * QML context property.
 */
class TimerUIComponent : public QObject, public IComponent {
    Q_OBJECT
    Q_INTERFACES(IComponent)
    Q_PLUGIN_METADATA(IID IComponent_iid FILE TIMER_MODULE_UI_METADATA_FILE)

public:
    QWidget* createWidget(LogosAPI* logosAPI = nullptr) override;
    void destroyWidget(QWidget* widget) override;
};
