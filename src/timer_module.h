#pragma once

#include <QObject>
#include <QString>
#include <QElapsedTimer>
#include <QVariantList>

class LogosAPI;  // Forward declaration

/**
 * TimerModule — Stopwatch timer logic for Logos UI plugin.
 *
 * Exposes timer functionality to QML via setContextProperty("timerModule")
 */
class TimerModule : public QObject {
    Q_OBJECT
    Q_PROPERTY(bool isRunning READ getIsRunning NOTIFY isRunningChanged)

public:
    explicit TimerModule(QObject *parent = nullptr);

    Q_INVOKABLE void start();
    Q_INVOKABLE void stop();
    Q_INVOKABLE void reset();
    Q_INVOKABLE void addLap();
    Q_INVOKABLE qint64 getElapsedMs() const;
    Q_INVOKABLE QVariantList getLaps() const;
    Q_INVOKABLE bool getIsRunning() const;

    void initLogos(LogosAPI *logosAPIInstance);

signals:
    void isRunningChanged();
    void eventResponse(const QString &eventName, const QVariantList &args);

private:
    QElapsedTimer m_timer;
    bool m_isRunning = false;
    qint64 m_pausedTime = 0;
    QList<qint64> m_laps;
};
