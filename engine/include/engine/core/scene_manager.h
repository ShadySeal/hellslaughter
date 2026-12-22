#pragma once

#include "engine/core/scene.h"

namespace bk
{
    class SceneManager
    {
    public:
        SceneManager();

        static SceneManager& get() { return *s_instance; };

        void setActiveScene(const std::string& name);
        Scene& getActiveScene() const { return *m_activeScene; };

        void addScene(std::unique_ptr<Scene> scene);

    private:
        static SceneManager* s_instance;

        Scene* m_activeScene;

        std::unordered_map<std::string, std::unique_ptr<Scene>> m_scenes;
    };
}
