#include "Core/Application.h"
#include "Core/Engine.h"

int main() {
    auto engine = std::make_unique<Nexus::Core::Engine>();
    Nexus::Core::Application app("Nexus Engine Runtime", std::move(engine));
    app.Run();
    return 0;
}
