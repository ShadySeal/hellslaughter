#include "engine/core/asset_manager.h"

namespace bk
{
    Model* AssetManager::getModel(const std::string& path)
    {
        auto it = m_models.find(path);
        if (it != m_models.end())
        {
            return it->second.get();
        }

        auto model = std::make_unique<Model>(path);
        Model* ptr = model.get();
        m_models[path] = std::move(model);
        return ptr;
    }
}
