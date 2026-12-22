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
        Scene(const std::string& name, AssetManager& assets);
        virtual ~Scene() = default;

        void update(float deltaTime);
        void render(Renderer& renderer);

        void addEntity(Entity& entity);
        void addModelInstance(ModelInstance& instance);

        Entity* getEntity(const Entity& entity);

        void removeEntity(const Entity& entity);
        void removeModelInstance(const ModelInstance& instance);

        std::string getName() const { return m_name; };
        glm::vec4 getBackgroundColor() { return m_backgroundColor; };

        virtual void load() = 0;

    protected:
        const std::string m_name;
        AssetManager& m_assets;

        glm::vec4 m_backgroundColor;

        std::vector<Entity*> m_entities;
        std::vector<ModelInstance*> m_modelInstances;
    };
}
