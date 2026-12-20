#pragma once

#include <glm/glm.hpp>

#include "engine/renderer/shader.h"
#include "engine/renderer/model.h"
#include "engine/math/transform.h"

namespace bk
{
    class Renderer
    {
    public:
        Renderer();

        void init();
        void drawModel(Model& model, const Transform& transform);
        void setViewport(int x, int y, int width, int height);
        void setBackgroundColor(glm::vec4 color);
        void shutdown();
        
    private:
        glm::vec4 m_backgroundColor;

        unsigned int m_vbo, m_vao, m_ebo;
        unsigned int m_texture;

        Shader m_shader;
    };
}
