#pragma once

namespace Nexus::Physics {

enum class ColliderType {
    AABB,
    Circle
};

struct Collider2D {
    ColliderType type = ColliderType::AABB;
    float offsetX = 0.0f;
    float offsetY = 0.0f;
    float sizeX = 1.0f;
    float sizeY = 1.0f;
};

} // namespace Nexus::Physics
