#pragma once

namespace bk
{
    class Input
    {
    public:
        Input();

        static Input& get() { return *s_instance; };

        static bool isKeyPressed(int keycode);
        static bool isMouseButtonPressed(int button);
        static float getMouseX();
        static float getMouseY();

    private:
        static Input* s_instance;
    };
}
