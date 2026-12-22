#include <engine/core/app.h>
#include <engine/core/log.h>
#include <engine/core/scene_manager.h>
#include <engine/core/asset_manager.h>
#include <engine/core/layers/game_layer.h>
#include <engine/core/layers/debug/imgui_layer.h>

#include "game/scenes/main_scene.h"

int main()
{
    bk::Log::init();

    bk::App app;

    app.pushLayer(new bk::GameLayer());
    app.pushOverlay(new bk::ImGuiLayer());

    bk::AssetManager assetManager;

    bk::SceneManager sceneManager;
    sceneManager.addScene(std::make_unique<hs::MainScene>("Main Scene", assetManager));
    sceneManager.setActiveScene("Main Scene");

    app.run();

    return 0;
}
