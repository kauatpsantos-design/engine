#include "Renderer2D.h"

#include <glad/glad.h>

namespace Nexus::Renderer {

namespace {
constexpr size_t kMaxSprites = 1000;
}

Renderer2D::Renderer2D() = default;

Renderer2D::~Renderer2D() {
    Shutdown();
}

void Renderer2D::Initialize() {
    CreateBuffers();

    const std::string vertexSource = R"(
        #version 330 core
        layout(location = 0) in vec2 aPosition;
        layout(location = 1) in vec4 aColor;

        uniform mat4 uViewProjection;
        out vec4 vColor;

        void main() {
            vColor = aColor;
            gl_Position = uViewProjection * vec4(aPosition, 0.0, 1.0);
        }
    )";

    const std::string fragmentSource = R"(
        #version 330 core
        in vec4 vColor;
        out vec4 FragColor;

        void main() {
            FragColor = vColor;
        }
    )";

    m_shader = std::make_unique<Shader>(vertexSource, fragmentSource);
}

void Renderer2D::Shutdown() {
    if (m_vbo) {
        glDeleteBuffers(1, &m_vbo);
        m_vbo = 0;
    }
    if (m_vao) {
        glDeleteVertexArrays(1, &m_vao);
        m_vao = 0;
    }
}

void Renderer2D::BeginFrame() {
    m_batch.clear();
}

void Renderer2D::Submit(const Sprite& sprite) {
    if (m_batch.size() >= kMaxSprites) {
        Flush();
    }
    m_batch.push_back(sprite);
}

void Renderer2D::EndFrame() {
    Flush();
}

void Renderer2D::Flush() {
    if (m_batch.empty()) {
        return;
    }

    std::vector<float> vertices;
    vertices.reserve(m_batch.size() * 6 * 6);

    for (const auto& sprite : m_batch) {
        float x = sprite.x;
        float y = sprite.y;
        float w = sprite.width;
        float h = sprite.height;
        const auto& c = sprite.color;

        const float quad[] = {
            x, y, c[0], c[1], c[2], c[3],
            x + w, y, c[0], c[1], c[2], c[3],
            x + w, y + h, c[0], c[1], c[2], c[3],
            x, y, c[0], c[1], c[2], c[3],
            x + w, y + h, c[0], c[1], c[2], c[3],
            x, y + h, c[0], c[1], c[2], c[3],
        };
        vertices.insert(vertices.end(), std::begin(quad), std::end(quad));
    }

    glBindVertexArray(m_vao);
    glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
    glBufferSubData(GL_ARRAY_BUFFER, 0, static_cast<long>(vertices.size() * sizeof(float)), vertices.data());

    m_shader->Bind();
    m_shader->SetMat4("uViewProjection", m_camera.GetViewProjection().data());

    glDrawArrays(GL_TRIANGLES, 0, static_cast<int>(m_batch.size() * 6));
}

void Renderer2D::SetCamera(const Camera2D& camera) {
    m_camera = camera;
}

void Renderer2D::CreateBuffers() {
    glGenVertexArrays(1, &m_vao);
    glGenBuffers(1, &m_vbo);

    glBindVertexArray(m_vao);
    glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
    glBufferData(GL_ARRAY_BUFFER, kMaxSprites * 6 * 6 * sizeof(float), nullptr, GL_DYNAMIC_DRAW);

    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(float), reinterpret_cast<void*>(0));
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(float), reinterpret_cast<void*>(2 * sizeof(float)));
}

} // namespace Nexus::Renderer
