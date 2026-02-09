#pragma once

#include <memory>

namespace Nexus::ECS {
class Registry;
}

namespace Nexus::Renderer {
class Renderer2D;
}

namespace Nexus::Core {

class Engine {
public:
    Engine();
    ~Engine();

    void Initialize();
    void Tick();
    void Shutdown();

    ECS::Registry& GetRegistry();
    Renderer::Renderer2D& GetRenderer2D();

private:
    std::unique_ptr<ECS::Registry> m_registry;
    std::unique_ptr<Renderer::Renderer2D> m_renderer2D;
};

} // namespace Nexus::Core
