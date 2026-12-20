#pragma once

#include <glm/glm.hpp>

#include "engine/core/entity.h"
#include "engine/core/components/model_instance.h"
#include "engine/renderer/renderer.h"
#include "engine/core/asset_manager.h"

namespace bk
{
    class Scene
    {
    public:
        void update(float deltaTime);
        void render(Renderer& renderer);

        void addEntity(std::unique_ptr<Entity> entity);
        void addModelInstance(ModelInstance* instance);

        std::string getName() const { return m_name; };
        glm::vec4 getBackgroundColor() { return m_backgroundColor; };

        virtual void load() = 0;

    protected:
        Scene(const std::string& name, AssetManager& assets);

        const  std::string m_name;
        AssetManager& m_assets;

        glm::vec4 m_backgroundColor;

        std::vector<std::unique_ptr<Entity>> m_entities;
        std::vector<ModelInstance*> m_modelInstances;
    };
}
