#include "Camera2D.h"

namespace Nexus::Renderer {

Camera2D::Camera2D() {
    Recalculate();
}

void Camera2D::SetPosition(float x, float y) {
    m_x = x;
    m_y = y;
    Recalculate();
}

void Camera2D::SetZoom(float zoom) {
    m_zoom = zoom;
    Recalculate();
}

const std::array<float, 16>& Camera2D::GetViewProjection() const {
    return m_viewProjection;
}

void Camera2D::Recalculate() {
    m_viewProjection = {
        m_zoom, 0.0f, 0.0f, 0.0f,
        0.0f, m_zoom, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        -m_x * m_zoom, -m_y * m_zoom, 0.0f, 1.0f};
}

} // namespace Nexus::Renderer
