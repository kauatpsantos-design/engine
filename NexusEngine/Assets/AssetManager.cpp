#include "AssetManager.h"

namespace Nexus::Assets {

void AssetManager::RegisterAsset(const std::string& name, const std::string& path) {
    m_assets[name] = path;
}

std::string AssetManager::GetAssetPath(const std::string& name) const {
    auto it = m_assets.find(name);
    if (it == m_assets.end()) {
        return {};
    }
    return it->second;
}

} // namespace Nexus::Assets
