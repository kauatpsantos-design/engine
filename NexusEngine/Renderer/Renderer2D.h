#pragma once

#include <array>
#include <vector>

#include "Camera2D.h"
#include "Shader.h"

namespace Nexus::Renderer {

struct Sprite {
    float x;
    float y;
    float width;
    float height;
    std::array<float, 4> color;
};

class Renderer2D {
public:
    Renderer2D();
    ~Renderer2D();

    void Initialize();
    void Shutdown();

    void BeginFrame();
    void Submit(const Sprite& sprite);
    void EndFrame();
    void Flush();

    void SetCamera(const Camera2D& camera);

private:
    void CreateBuffers();

    Camera2D m_camera;
    std::vector<Sprite> m_batch;
    std::unique_ptr<Shader> m_shader;
    unsigned int m_vao = 0;
    unsigned int m_vbo = 0;
};

} // namespace Nexus::Renderer
