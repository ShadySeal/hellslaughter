#include "game/scenes/main_scene.h"
#include "game/backpack.h"

namespace hs
{
    MainScene::MainScene(const std::string& name, bk::AssetManager& assets)
        : Scene(name, assets)
    {
        
    }

    void MainScene::load()
    {
        addEntity(std::make_unique<Backpack>(m_assets));
    }
}
