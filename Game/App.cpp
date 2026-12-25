#include "App.h"

App::App()
    : m_wnd(SCREEN_WIDTH, SCREEN_HEIGHT, L"Snake3D")
{
   
}

int App::Run()
{
    while (true)
    {
        if (!m_wnd.ProcessMessages())
        {
            return 0;
        }

        float dt = m_timer.Mark();

        Update(dt);
        Render();
    }
}

void App::Update(float dt)
{  

}

void App::Render()
{
    m_wnd.Gfx().BeginFrame(0.0f, 0.0f, 1.0f);
    m_wnd.Gfx().EndFrame();
}