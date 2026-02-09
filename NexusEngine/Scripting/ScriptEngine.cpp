#include "ScriptEngine.h"

#include "PythonBindings.h"
#include "../Utils/Logger.h"

namespace Nexus::Scripting {

void ScriptEngine::Initialize() {
    Utils::Logger::Info("Scripting", "Python scripting initialized.");
    PythonBindings::RegisterBindings();
}

void ScriptEngine::ExecuteFile(const std::string& path) {
    Utils::Logger::Info("Scripting", "Executing python script: " + path);
}

void ScriptEngine::Shutdown() {
    Utils::Logger::Info("Scripting", "Python scripting shutdown.");
}

} // namespace Nexus::Scripting
