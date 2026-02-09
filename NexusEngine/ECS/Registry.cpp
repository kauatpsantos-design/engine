#include "Registry.h"

#include "System.h"
#include "../Renderer/Renderer2D.h"

namespace Nexus::ECS {

Entity Registry::CreateEntity() {
    return Entity{m_nextId++};
}

void Registry::AddSystem(std::unique_ptr<System> system) {
    m_systems.emplace_back(std::move(system));
}

void Registry::ExecuteSystems() {
    for (auto& system : m_systems) {
        system->Update(*this);
    }
}

void Registry::Render(Renderer::Renderer2D& renderer) {
    renderer.Flush();
}

} // namespace Nexus::ECS
