#pragma once

namespace Nexus::ECS {

class Registry;

class System {
public:
    virtual ~System() = default;
    virtual void Update(Registry& registry) = 0;
};

} // namespace Nexus::ECS
