#pragma once

#include <string>
#include <unordered_map>

namespace Nexus::Assets {

class AssetManager {
public:
    void RegisterAsset(const std::string& name, const std::string& path);
    std::string GetAssetPath(const std::string& name) const;

private:
    std::unordered_map<std::string, std::string> m_assets;
};

} // namespace Nexus::Assets
