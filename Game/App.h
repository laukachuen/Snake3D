#pragma once
#include "Window.h"
#include "Timer.h"

class App
{
public:
    App();
    ~App() = default;

    App(const App&) = delete;
    App& operator=(const App&) = delete;

    int Run();

private:
    void Update(float dt);
    void Render();

private:
    static constexpr int SCREEN_WIDTH = 800;
    static constexpr int SCREEN_HEIGHT = 600;

    Window m_wnd;
    Timer m_timer;
};