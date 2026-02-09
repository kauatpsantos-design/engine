cmake_minimum_required(VERSION 3.20)
project(NexusEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(NexusCore STATIC
    Core/Application.cpp
    Core/Engine.cpp
    Core/Time.cpp
    ECS/Registry.cpp
    Renderer/Camera2D.cpp
    Renderer/Renderer2D.cpp
    Renderer/Shader.cpp
    Physics/PhysicsWorld.cpp
    Audio/AudioEngine.cpp
    Input/InputManager.cpp
    Scripting/ScriptEngine.cpp
    Scripting/PythonBindings.cpp
    Assets/AssetManager.cpp
    Utils/Logger.cpp
)

target_include_directories(NexusCore PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(NexusRuntime main.cpp)

target_link_libraries(NexusRuntime PRIVATE NexusCore)
