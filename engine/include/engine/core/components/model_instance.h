#pragma once

#include "engine/core/entity.h"
#include "engine/renderer/model.h"

namespace bk
{
    struct ModelInstance
    {
        Entity* entity;
        Model* model;

        ModelInstance(Entity* entity, Model* model)
            : entity(entity), model(model) {}
    };
}
