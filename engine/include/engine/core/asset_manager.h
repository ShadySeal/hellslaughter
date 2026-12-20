#pragma once

#include "engine/renderer/model.h"

namespace bk
{
    class AssetManager
    {
    public:
        Model* getModel(const std::string& path);
        const auto& getModels() { return m_models; };

    private:
        std::unordered_map<std::string, std::unique_ptr<Model>> m_models;
    };
}
