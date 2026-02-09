#include "AudioEngine.h"

#include "../Utils/Logger.h"

namespace Nexus::Audio {

void AudioEngine::Initialize() {
    Utils::Logger::Info("Audio", "Audio engine initialized.");
}

void AudioEngine::PlaySound(const std::string& path, float volume) {
    Utils::Logger::Info("Audio", "Playing sound: " + path + " volume=" + std::to_string(volume));
}

void AudioEngine::Shutdown() {
    Utils::Logger::Info("Audio", "Audio engine shutdown.");
}

} // namespace Nexus::Audio
