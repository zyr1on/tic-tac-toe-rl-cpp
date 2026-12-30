#pragma once


#include "app/window.hpp"

class App 
{

public:
    App();
    void run();
    
private:
    void handle_events();
    void render();
    
    Window m_window;
    bool m_running;
};