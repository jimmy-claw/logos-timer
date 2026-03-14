#include "timer_ui_component.h"
#include "timer_module.h"

#include <QQuickWidget>
#include <QQmlContext>

QWidget* TimerUIComponent::createWidget(LogosAPI* logosAPI) {
    auto* quickWidget = new QQuickWidget();
    quickWidget->setMinimumSize(800, 600);
    quickWidget->setResizeMode(QQuickWidget::SizeRootObjectToView);

    // Create the C++ backend and parent it to the widget (auto-cleanup)
    auto* backend = new TimerModule();
    backend->setParent(quickWidget);

#ifdef LOGOS_CORE_AVAILABLE
    if (logosAPI) {
        backend->initLogos(logosAPI);
    }
#endif

    // Expose the backend to QML as "timerModule"
    quickWidget->rootContext()->setContextProperty("timerModule", backend);

    // Load the main QML file from the embedded resource
    quickWidget->setSource(QUrl("qrc:/timer_module/MainView.qml"));

    return quickWidget;
}

void TimerUIComponent::destroyWidget(QWidget* widget) {
    delete widget;
}
