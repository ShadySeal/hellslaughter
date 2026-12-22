#include "engine/core/scene_manager.h"

#include "engine/core/assert.h"

namespace bk
{
    SceneManager* SceneManager::s_instance = nullptr;

    SceneManager::SceneManager()
    {
        BK_CORE_ASSERT(!s_instance, "Scene Manager already exists!")
        s_instance = this;
    }

    void SceneManager::setActiveScene(const std::string& name)
    {
        auto it = m_scenes.find(name);

        if (!it->second)
        {
            return;
        }

        m_activeScene = it->second.get();
        m_activeScene->load();
    }

    void SceneManager::addScene(std::unique_ptr<Scene> scene)
    {
        m_scenes[scene->getName()] = std::move(scene);
    }
}
