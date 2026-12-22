#include "engine/core/input.h"

#include "engine/core/app.h"
#include "engine/core/assert.h"
#include "engine/core/input_state.h"

namespace bk
{
    Input* Input::s_instance = nullptr;

    Input::Input()
    {
        BK_CORE_ASSERT(!s_instance, "Input already exists!");
        s_instance = this;
    }

    bool Input::isKeyPressed(int keycode)
    {
        auto state = App::get().getWindow().getKey(keycode);
        return state == BK_PRESS || state == BK_REPEAT;
    }

    bool Input::isMouseButtonPressed(int button)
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
}
