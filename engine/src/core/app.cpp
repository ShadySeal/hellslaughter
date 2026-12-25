#include "engine/core/app.h"

#include "engine/core/assert.h"
#include "engine/core/key_codes.h"

namespace bk
{
    App* App::s_instance = nullptr;

    App::App()
    {
        BK_CORE_ASSERT(!s_instance, "Application already exists!")
        s_instance = this;

        m_window = std::make_unique<Window>();
        m_window->setEventCallback(BIND_EVENT_FN(App::onEvent));

        m_input = std::make_unique<Input>();

        m_renderer = std::make_unique<Renderer>();
        m_renderer->init();
    }

    App::~App()
    {
        
    }

    void App::run()
    {
        m_running = true;

        while (m_running)
        {
            // Calculate deltaTime
            float currentFrame = m_window->getTime();
            m_deltaTime = currentFrame - m_lastFrame;
            m_lastFrame = currentFrame;

            m_window->pollEvents();

            m_input->update();

            for (Layer* layer : m_layerStack)
            {
                layer->onUpdate(m_deltaTime);
            }

            for (Layer* layer : m_layerStack)
            {
                layer->onRender(*m_renderer);
            }
            
            m_window->swapBuffers();
        }

        m_renderer->shutdown();
        m_window->shutdown();
    }

    void App::pushLayer(Layer* layer)
    {
        m_layerStack.pushLayer(layer);
        layer->onAttach();
    }

    void App::pushOverlay(Layer* layer)
    {
        m_layerStack.pushOverlay(layer);
        layer->onAttach();
    }

    void App::popLayer(Layer* layer)
    {
        m_layerStack.popLayer(layer);
        layer->onDetach();
    }

    void App::popOverlay(Layer* layer)
    {
        m_layerStack.popOverlay(layer);
        layer->onDetach();
    }

    void App::onEvent(Event& event)
    {
        EventPropagator propagator(event);

        propagator.propagate<WindowCloseEvent>(BIND_EVENT_FN(App::onWindowClosed));
        propagator.propagate<WindowResizeEvent>(BIND_EVENT_FN(App::onWindowResized));

        for (auto it = m_layerStack.end(); it != m_layerStack.begin();)
        {
            (*--it)->onEvent(event);
            if (event.isHandled())
            {
                break;
            }
        }
    }

    void App::onWindowClosed(WindowCloseEvent& event)
    {
        m_running = false;
    }

    void App::onWindowResized(WindowResizeEvent& event)
    {
        m_renderer->setViewport(0, 0, event.getWindowWidth(), event.getWindowHeight());
    }
}
