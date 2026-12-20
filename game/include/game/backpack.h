#pragma once

#include <engine/core/asset_manager.h>
#include <engine/core/components/model_instance.h>

namespace hs
{
    class Backpack : public bk::Entity
    {
    public:
        Backpack(bk::AssetManager& assets);
        ~Backpack() override;

    private:
        bk::ModelInstance m_modelInstance;

        void update(float deltaTime) override;
    };
}
