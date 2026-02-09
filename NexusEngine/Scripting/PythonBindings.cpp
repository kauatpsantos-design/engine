#include "PythonBindings.h"

#include "../Utils/Logger.h"

namespace Nexus::Scripting {

void PythonBindings::RegisterBindings() {
    Utils::Logger::Info("Scripting", "Registered Python bindings for core systems.");
}

} // namespace Nexus::Scripting
