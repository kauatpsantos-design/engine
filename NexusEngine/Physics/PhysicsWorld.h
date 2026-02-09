#pragma once

#include <vector>

#include "Collider2D.h"

namespace Nexus::Physics {

struct RaycastHit {
    bool hit = false;
    float x = 0.0f;
    float y = 0.0f;
};

class PhysicsWorld {
public:
    void AddCollider(const Collider2D& collider);
    RaycastHit Raycast(float originX, float originY, float dirX, float dirY, float distance);

private:
    std::vector<Collider2D> m_colliders;
};

} // namespace Nexus::Physics
