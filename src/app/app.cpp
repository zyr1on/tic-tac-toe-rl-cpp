#include "app.hpp"
#include "renderer.hpp"

App::App() : m_window("tic-tac-toe",600,600) {}

void App::run(){
    while(m_running){
        handle_events();
        render();
        SDL_Delay(16);
    }
}

void App::handle_events(){
    SDL_Event event;
    while(SDL_PollEvent(&event)){
        if(event.type == SDL_EVENT_QUIT)
            m_running = false;
        if(event.type == SDL_EVENT_MOUSE_BUTTON_DOWN && event.button.button == SDL_BUTTON_LEFT){
            handle_click(event.button.x,event.button.y);
        }
    }
}

void App::render(){
    SDL_Renderer* renderer = m_window.renderer();
    
    SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
    SDL_RenderClear(renderer);
    
    draw_board(renderer,board_);
    
    SDL_RenderPresent(renderer);
}

void App::handle_click(float x, float y) {
    const int column = static_cast<int>(x / 200.0f);
    const int row = static_cast<int>(y / 200.0f);
    const int cell = row * 3 + column;
    
    if(board_.play(cell)){
        SDL_Log("Played cell %d",cell);
    } else {
        SDL_Log("Illegal Move: %d",cell);
    }
}