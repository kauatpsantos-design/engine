#pragma once

#include <string>

namespace Nexus::Scripting {

class ScriptEngine {
public:
    void Initialize();
    void ExecuteFile(const std::string& path);
    void Shutdown();
};

} // namespace Nexus::Scripting
