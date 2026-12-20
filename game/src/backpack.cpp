#include "game/backpack.h"

#include <engine/math/transform.h>
#include <glm/glm.hpp>

namespace hs
{
    Backpack::Backpack(bk::AssetManager& assets)
        : m_modelInstance(bk::ModelInstance(*this, *assets.getModel(ASSET_DIR "models/backpack/backpack.obj")))
    {

    }

    Backpack::~Backpack()
    {

    }

    void Backpack::update(float deltaTime)
    {
        m_modelInstance.entity->getTransform().position.z -= 0.2f * deltaTime;
    }
}
