#include "engine/core/input.h"

#include "engine/core/app.h"
#include "engine/core/assert.h"
#include "engine/core/input_state.h"

namespace bk
{
    Input* Input::s_instance = nullptr;

    std::array<bool, Input::s_keyCount> Input::s_current{};
    std::array<bool, Input::s_keyCount> Input::s_previous{};

    Input::Input()
    {
        BK_CORE_ASSERT(!s_instance, "Input already exists!");
        s_instance = this;
    }

    bool Input::isKeyDown(int keycode)
    {
        return s_current[keycode];
    }

    bool Input::isKeyPressed(int keycode)
    {
        return s_current[keycode] && !s_previous[keycode];
    }

    bool Input::isMouseDown(int button)
    {
        auto state = App::get().getWindow().getMouseButton(button);
        return state == BK_PRESS;
    }

    float Input::getMouseX()
    {
        auto[x, y] = App::get().getWindow().getCursorPosition();
        return x;
    }

    float Input::getMouseY()
    {
        auto[x, y] = App::get().getWindow().getCursorPosition();
        return y;
    }

    void Input::update()
    {
        s_previous = s_current;

        for (int key = s_firstKey; key < s_keyCount; ++key)
        {
            s_current[key] = App::get().getWindow().getKey(key) == BK_PRESS;
        }
    }
}
