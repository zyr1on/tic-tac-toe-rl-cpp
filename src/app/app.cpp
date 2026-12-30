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
    SDL_Renderer* renderer = m_window.renderer();
    
    SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
    SDL_RenderClear(renderer);
    
    SDL_SetRenderDrawColor(renderer, 200, 200, 200, 255);
    
    // four lines enough, 600x600 so lines should be 200 and 400, bottom will be same
    // SDL_RenderLine(renderer, x1, y1, x2, y2)
    for(int i=1; i < 3; ++i){
        const float pos = 200.0f * i; // pos will be 200 and 400
        SDL_RenderLine(renderer,pos,0,pos,600);
        SDL_RenderLine(renderer,0,pos,600,pos);
        
        // ilk line için x: 200, y:0 gidicek x:200 y:600
        // ikinci line için: x:0 y:200 gidicek x:0 y:400        
        
    }
    SDL_RenderPresent(renderer);
}