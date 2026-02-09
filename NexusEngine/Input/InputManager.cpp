#include "InputManager.h"

namespace Nexus::Input {

void InputManager::SetKey(int key, KeyState state) {
    m_keyStates[key] = state;
}

bool InputManager::IsKeyDown(int key) const {
    auto it = m_keyStates.find(key);
    return it != m_keyStates.end() && it->second == KeyState::Down;
}

} // namespace Nexus::Input
