#include "Engine.h"

#include "../ECS/Registry.h"
#include "../Renderer/Renderer2D.h"
#include "../Utils/Logger.h"

namespace Nexus::Core {

Engine::Engine() = default;

Engine::~Engine() = default;

void Engine::Initialize() {
    Utils::Logger::Info("Engine", "Initializing Nexus Engine runtime.");
    m_registry = std::make_unique<ECS::Registry>();
    m_renderer2D = std::make_unique<Renderer::Renderer2D>();
    m_renderer2D->Initialize();
}

void Engine::Tick() {
    m_registry->ExecuteSystems();
    m_renderer2D->BeginFrame();
    m_registry->Render(*m_renderer2D);
    m_renderer2D->EndFrame();
}

void Engine::Shutdown() {
    if (m_renderer2D) {
        m_renderer2D->Shutdown();
    }
    Utils::Logger::Info("Engine", "Shutting down Nexus Engine runtime.");
}

ECS::Registry& Engine::GetRegistry() {
    return *m_registry;
}

Renderer::Renderer2D& Engine::GetRenderer2D() {
    return *m_renderer2D;
}

} // namespace Nexus::Core
