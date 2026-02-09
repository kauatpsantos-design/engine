#pragma once

#include <string>

namespace Nexus::Renderer {

class Shader {
public:
    Shader(std::string vertexSource, std::string fragmentSource);
    ~Shader();

    void Bind() const;
    void SetMat4(const std::string& name, const float* value);

private:
    unsigned int m_program = 0;
};

} // namespace Nexus::Renderer
