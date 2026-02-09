#include "Shader.h"

#include <glad/glad.h>

namespace Nexus::Renderer {

namespace {
unsigned int CompileShader(unsigned int type, const std::string& source) {
    unsigned int shader = glCreateShader(type);
    const char* src = source.c_str();
    glShaderSource(shader, 1, &src, nullptr);
    glCompileShader(shader);
    return shader;
}
} // namespace

Shader::Shader(std::string vertexSource, std::string fragmentSource) {
    unsigned int vertex = CompileShader(GL_VERTEX_SHADER, vertexSource);
    unsigned int fragment = CompileShader(GL_FRAGMENT_SHADER, fragmentSource);

    m_program = glCreateProgram();
    glAttachShader(m_program, vertex);
    glAttachShader(m_program, fragment);
    glLinkProgram(m_program);

    glDeleteShader(vertex);
    glDeleteShader(fragment);
}

Shader::~Shader() {
    if (m_program) {
        glDeleteProgram(m_program);
    }
}

void Shader::Bind() const {
    glUseProgram(m_program);
}

void Shader::SetMat4(const std::string& name, const float* value) {
    int location = glGetUniformLocation(m_program, name.c_str());
    glUniformMatrix4fv(location, 1, GL_FALSE, value);
}

} // namespace Nexus::Renderer
