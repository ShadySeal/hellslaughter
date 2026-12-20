#include "engine/core/components/model_instance.h"
#include "engine/core/scene_manager.h"

namespace bk
{
    ModelInstance::ModelInstance(Entity& entity, Model& model)
        : entity(&entity), model(&model)
    {
        SceneManager::get().getActiveScene().addModelInstance(this);
    }
}
