#include "Application.h"

#include "Engine.h"

namespace Nexus::Core {

Application::Application(std::string name, std::unique_ptr<Engine> engine)
    : m_name(std::move(name)), m_engine(std::move(engine)) {}

void Application::Run() {
    if (!m_engine) {
        return;
    }

    m_engine->Initialize();

    while (m_isRunning) {
        m_engine->Tick();
    }

    m_engine->Shutdown();
}

} // namespace Nexus::Core
