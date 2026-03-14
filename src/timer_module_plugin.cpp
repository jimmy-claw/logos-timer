#include "timer_module_plugin.h"

#include <QDebug>

TimerModulePlugin::TimerModulePlugin(QObject *parent)
    : QObject(parent)
    , m_module(new TimerModule(this))
{
    connect(m_module, &TimerModule::eventResponse,
            this, &TimerModulePlugin::eventResponse);
}

void TimerModulePlugin::initLogos(LogosAPI *api) {
    m_logosAPI = api;
    logosAPI = api;  // PluginInterface base-class field

    if (!m_logosAPI) {
        qWarning() << "TimerModulePlugin: initLogos called with null LogosAPI";
        return;
    }

    m_module->initLogos(api);
    qInfo() << "TimerModulePlugin: initLogos done. version:" << version();
}

void TimerModulePlugin::start() const {
    m_module->start();
}

void TimerModulePlugin::stop() const {
    m_module->stop();
}

void TimerModulePlugin::reset() const {
    m_module->reset();
}

void TimerModulePlugin::addLap() const {
    m_module->addLap();
}

qint64 TimerModulePlugin::getElapsedMs() const {
    return m_module->getElapsedMs();
}

QVariantList TimerModulePlugin::getLaps() const {
    return m_module->getLaps();
}

bool TimerModulePlugin::getIsRunning() const {
    return m_module->getIsRunning();
}
