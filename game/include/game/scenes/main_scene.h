#pragma once

#include <engine/core/scene.h>
#include <engine/core/asset_manager.h>

namespace hs
{
    class MainScene : public bk::Scene
    {
    public:
        MainScene(const std::string& name, bk::AssetManager& assets);

        void load() override;
    };
}
