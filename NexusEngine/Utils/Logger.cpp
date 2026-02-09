#include "Logger.h"

#include <iostream>

namespace Nexus::Utils {

void Logger::Info(const std::string& category, const std::string& message) {
    std::cout << "[" << category << "] " << message << std::endl;
}

} // namespace Nexus::Utils
