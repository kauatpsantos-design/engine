#pragma once

#include <string>

namespace Nexus::Audio {

class AudioEngine {
public:
    void Initialize();
    void PlaySound(const std::string& path, float volume = 1.0f);
    void Shutdown();
};

} // namespace Nexus::Audio
