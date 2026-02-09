#pragma once

#include <cstdint>

namespace Nexus::ECS {

using EntityId = std::uint32_t;

class Entity {
public:
    explicit Entity(EntityId id = 0) : m_id(id) {}

    EntityId Id() const { return m_id; }
    bool IsValid() const { return m_id != 0; }

private:
    EntityId m_id;
};

} // namespace Nexus::ECS
