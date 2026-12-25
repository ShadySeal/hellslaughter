#pragma once

#include "engine/core/layers/layer.h"

namespace bk
{
    class ImGuiLayer : public Layer
    {
    public:
        ImGuiLayer();

        void onAttach() override;
        void onDetach() override;
        void onUpdate(float deltaTime) override;
        void onRender(Renderer& renderer) override;
        void onEvent(Event& event) override;

    private:
        bool m_visible;
    };
}
