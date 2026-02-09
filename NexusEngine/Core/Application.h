#pragma once

#include <memory>
#include <string>

namespace Nexus::Core {

class Engine;

class Application {
public:
    Application(std::string name, std::unique_ptr<Engine> engine);
    void Run();

private:
    std::string m_name;
    std::unique_ptr<Engine> m_engine;
    bool m_isRunning = true;
};

} // namespace Nexus::Core
