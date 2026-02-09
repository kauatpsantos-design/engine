#pragma once

#include <unordered_map>

namespace Nexus::Input {

enum class KeyState {
    Up,
    Down
};

class InputManager {
public:
    void SetKey(int key, KeyState state);
    bool IsKeyDown(int key) const;

private:
    std::unordered_map<int, KeyState> m_keyStates;
};

} // namespace Nexus::Input
