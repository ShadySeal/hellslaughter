#pragma once

#include "engine/math/transform.h"

namespace bk
{
    class Entity
    {
        friend class Scene;

    public:
        virtual ~Entity() = default;

        Transform& getTransform() { return m_transform; };

    protected:
        virtual void update(float deltaTime) {};

        Transform m_transform;
    };
}
