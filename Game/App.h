#pragma once
#include "Window.h"
#include "Timer.h"
#include "Texture.h"
#include "Mesh.h"
#include "Shader.h"
#include "Camera.h"
#include "DirectionalLight.h"
#include "Renderer3D.h"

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
    Camera m_camera;
    DirectionalLight m_directionalLight;

    Renderer3D m_renderer3D;

    Mesh m_cubeMesh;
    Texture m_testTexture;
    Shader m_testShader;
};