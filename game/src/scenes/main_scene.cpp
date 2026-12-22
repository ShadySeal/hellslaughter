#include "game/scenes/main_scene.h"


namespace hs
{
    MainScene::MainScene(const std::string& name, bk::AssetManager& assets)
        : Scene(name, assets)
    {
        
    }

    MainScene::~MainScene()
    {
        removeEntity(*m_backpack);
    }

    void MainScene::load()
    {
        m_backpack = std::make_unique<Backpack>(m_assets);
        addEntity(*m_backpack);
    }
}
