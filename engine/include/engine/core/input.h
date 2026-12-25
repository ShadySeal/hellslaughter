#pragma once

namespace bk
{
    class Input
    {
    public:
        Input();

        static Input& get() { return *s_instance; };

        static bool isKeyDown(int keycode);
        static bool isKeyPressed(int keycode);
        static bool isMouseDown(int button);
        static float getMouseX();
        static float getMouseY();

        static void update();

    private:
        static Input* s_instance;

        static constexpr int s_firstKey = 32;
        static constexpr int s_keyCount = 349;

        static std::array<bool, s_keyCount> s_current;
        static std::array<bool, s_keyCount> s_previous;


    };
}
