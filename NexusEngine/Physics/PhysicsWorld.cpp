#include "PhysicsWorld.h"

namespace Nexus::Physics {

void PhysicsWorld::AddCollider(const Collider2D& collider) {
    m_colliders.push_back(collider);
}

RaycastHit PhysicsWorld::Raycast(float originX, float originY, float dirX, float dirY, float distance) {
    RaycastHit hit{};
    if (!m_colliders.empty() && distance > 0.0f) {
        hit.hit = true;
        hit.x = originX + dirX * distance;
        hit.y = originY + dirY * distance;
    }
    return hit;
}

} // namespace Nexus::Physics
