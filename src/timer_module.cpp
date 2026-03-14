#include "timer_module.h"

#include <QDebug>

TimerModule::TimerModule(QObject *parent)
    : QObject(parent)
{
    qDebug() << "TimerModule: initialized";
}

void TimerModule::start() {
    if (m_isRunning) return;
    m_timer.start();
    m_isRunning = true;
    emit isRunningChanged();
    qDebug() << "TimerModule: started";
}

void TimerModule::stop() {
    if (!m_isRunning) return;
    m_pausedTime += m_timer.elapsed();
    m_isRunning = false;
    emit isRunningChanged();
    qDebug() << "TimerModule: stopped at" << m_pausedTime << "ms";
}

void TimerModule::reset() {
    m_timer.invalidate();
    m_pausedTime = 0;
    m_laps.clear();
    m_isRunning = false;
    emit isRunningChanged();
    qDebug() << "TimerModule: reset";
}

void TimerModule::addLap() {
    if (!m_isRunning) return;
    m_laps.append(getElapsedMs());
    qDebug() << "TimerModule: lap added" << m_laps.last() << "ms";
}

qint64 TimerModule::getElapsedMs() const {
    qint64 elapsed = m_pausedTime;
    if (m_isRunning) {
        elapsed += m_timer.elapsed();
    }
    return elapsed;
}

QVariantList TimerModule::getLaps() const {
    QVariantList result;
    for (qint64 lap : m_laps) {
        result.append(lap);
    }
    return result;
}

bool TimerModule::getIsRunning() const {
    return m_isRunning;
}

void TimerModule::initLogos(LogosAPI *logosAPIInstance) {
    Q_UNUSED(logosAPIInstance)
    qDebug() << "TimerModule: initLogos called";
}
