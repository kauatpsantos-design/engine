#pragma once

#include <array>

namespace Nexus::Renderer {

class Camera2D {
public:
    Camera2D();

    void SetPosition(float x, float y);
    void SetZoom(float zoom);
    const std::array<float, 16>& GetViewProjection() const;

private:
    void Recalculate();

    float m_x = 0.0f;
    float m_y = 0.0f;
    float m_zoom = 1.0f;
    std::array<float, 16> m_viewProjection{};
};

} // namespace Nexus::Renderer
