#pragma once

#include "app/window.hpp"
#include "core/board.hpp"

class App 
{

public:
    App();
    void run();
    
private:
    void handle_events();
    void handle_click(float x, float y);
    void render();
    
    Board board_;
    Window m_window;
    bool m_running;
};