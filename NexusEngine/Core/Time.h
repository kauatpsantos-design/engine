#pragma once

#include <chrono>

namespace Nexus::Core {

class Time {
public:
    static void Update();
    static float DeltaTime();

private:
    static inline std::chrono::steady_clock::time_point s_lastFrame;
    static inline float s_deltaTime = 0.0f;
};

} // namespace Nexus::Core
