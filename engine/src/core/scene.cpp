#include "engine/core/scene.h"

namespace bk
{
    Scene::Scene(const std::string& name, AssetManager& assets)
        : m_name(name), m_assets(assets)
    {
        m_backgroundColor = glm::vec4(0, 0, 0, 1);
    }

    void Scene::update(float deltaTime)
    {
        if (m_entities.empty()) return;

        for (auto& entity : m_entities)
        {
            entity->update(deltaTime);
        }
    }

    void Scene::render(Renderer& renderer)
    {
        if (m_modelInstances.empty()) return;

        for (const ModelInstance* instance : m_modelInstances)
        {
            renderer.drawModel(*instance->model, instance->entity->getTransform());
        }
    }

    void Scene::addEntity(std::unique_ptr<Entity> entity)
    {
        m_entities.push_back(std::move(entity));
    }

    void Scene::addModelInstance(ModelInstance* instance)
    {
        m_modelInstances.push_back(instance);
    }
}
