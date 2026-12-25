#include "game/backpack.h"

#include <engine/math/transform.h>
#include <engine/core/scene_manager.h>
#include <engine/core/input.h>
#include <engine/core/key_codes.h>
#include <engine/core/mouse_codes.h>
#include <engine/core/log.h>
#include <glm/glm.hpp>

namespace hs
{
    Backpack::Backpack(bk::AssetManager& assets)
        : m_modelInstance(bk::ModelInstance(this, assets.getModel(ASSET_DIR "models/backpack/backpack.obj")))
    {
        bk::SceneManager::get().getActiveScene().addModelInstance(m_modelInstance);
    }

    Backpack::~Backpack()
    {
        bk::SceneManager::get().getActiveScene().removeModelInstance(m_modelInstance);
    }

    void Backpack::update(float deltaTime)
    {
        if (bk::Input::get().isMouseDown(BK_MOUSE_BUTTON_LEFT))
        {
            m_modelInstance.entity->getTransform().position.z -= 0.2f * deltaTime;
        }
    }
}
