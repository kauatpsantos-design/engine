#pragma once

#include <string>

namespace Nexus::Utils {

class Logger {
public:
    static void Info(const std::string& category, const std::string& message);
};

} // namespace Nexus::Utils
