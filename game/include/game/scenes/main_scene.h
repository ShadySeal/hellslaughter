#pragma once

#include <engine/core/scene.h>
#include <engine/core/asset_manager.h>

#include "game/backpack.h"

namespace hs
{
    class MainScene : public bk::Scene
    {
    public:
        MainScene(const std::string& name, bk::AssetManager& assets);
        ~MainScene() override;

        void load() override;
    private:
        std::unique_ptr<Backpack> m_backpack;
    };
}
