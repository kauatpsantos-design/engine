#include "Time.h"

namespace Nexus::Core {

void Time::Update() {
    auto now = std::chrono::steady_clock::now();
    if (s_lastFrame.time_since_epoch().count() == 0) {
        s_lastFrame = now;
        s_deltaTime = 0.0f;
        return;
    }

    std::chrono::duration<float> delta = now - s_lastFrame;
    s_deltaTime = delta.count();
    s_lastFrame = now;
}

float Time::DeltaTime() {
    return s_deltaTime;
}

} // namespace Nexus::Core
