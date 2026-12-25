#include <backends/imgui_impl_opengl3.h>
#include <backends/imgui_impl_glfw.h>

#include "engine/core/layers/debug/imgui_layer.h"

#include "engine/core/app.h"
#include "engine/core/input.h"
#include "engine/core/key_codes.h"

namespace bk
{
    ImGuiLayer::ImGuiLayer()
    {
        m_visible = true;
    }

    void ImGuiLayer::onAttach()
    {
        ImGui::CreateContext();
        ImGui::StyleColorsDark();

        ImGui_ImplGlfw_InitForOpenGL(App::get().getWindow().getNativeWindow(), true);
        ImGui_ImplOpenGL3_Init("#version 460");
    }

    void ImGuiLayer::onDetach()
    {
        ImGui_ImplOpenGL3_Shutdown();
        ImGui_ImplGlfw_Shutdown();
        ImGui::DestroyContext();
    }
    
    void ImGuiLayer::onUpdate(float deltaTime)
    {
        if (Input::get().isKeyPressed(BK_KEY_F12))
        {
            m_visible = !m_visible;
        } 
    }

    void ImGuiLayer::onRender(Renderer& renderer)
    {
        if (!m_visible) return;

        ImGui_ImplOpenGL3_NewFrame();
        ImGui_ImplGlfw_NewFrame();
        ImGui::NewFrame();

        ImGui::ShowDemoWindow();

        ImGui::Render();
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    }

    void ImGuiLayer::onEvent(Event& event)
    {

    }
}
