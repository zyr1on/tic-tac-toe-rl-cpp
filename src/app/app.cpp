#include "app.hpp"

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
    }
}

void App::render(){
    SDL_SetRenderDrawColor(m_window.renderer(), 30, 30, 30, 255);
    SDL_RenderClear(m_window.renderer());
    SDL_RenderPresent(m_window.renderer());
}