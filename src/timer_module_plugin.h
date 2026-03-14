#pragma once

#include <QObject>
#include <QString>
#include <QVariantList>

#include "timer_module.h"

#include <interface.h>
#include <logos_api.h>

/**
 * TimerModulePlugin — Headless logoscore plugin wrapper.
 *
 * Loaded by logos_host as a shared library. Wraps TimerModule and exposes its
 * methods via QtRO (Qt Remote Objects) for other modules and the QML UI to call.
 *
 * Must NOT use Qt Quick, QML engine, or any GUI classes — only Qt Core/Qml/RemoteObjects.
 */
class TimerModulePlugin : public QObject, public PluginInterface {
    Q_OBJECT
#ifndef TIMER_MODULE_UI_BUILD
    Q_PLUGIN_METADATA(IID PluginInterface_iid FILE "metadata.json")
#endif
    Q_INTERFACES(PluginInterface)

public:
    explicit TimerModulePlugin(QObject *parent = nullptr);

    // ── PluginInterface ─────────────────────────────────────────────────────
    [[nodiscard]] QString name() const override { return QStringLiteral("timer_module"); }
    Q_INVOKABLE QString version() const override { return QStringLiteral("0.1.0"); }
    Q_INVOKABLE void initLogos(LogosAPI *api);

    Q_INVOKABLE void start() const;
    Q_INVOKABLE void stop() const;
    Q_INVOKABLE void reset() const;
    Q_INVOKABLE void addLap() const;
    Q_INVOKABLE qint64 getElapsedMs() const;
    Q_INVOKABLE QVariantList getLaps() const;
    Q_INVOKABLE bool getIsRunning() const;

signals:
    void eventResponse(const QString &eventName, const QVariantList &args);

private:
    TimerModule *m_module = nullptr;
    LogosAPI *m_logosAPI = nullptr;
};
