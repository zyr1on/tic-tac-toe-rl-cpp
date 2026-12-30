#include "window.hpp"
#include<string>
#include<stdexcept>

Window::Window(const char* title, int w, int h) {
    if(!SDL_Init(SDL_INIT_VIDEO)){
        throw std::runtime_error(std::string("SDL_Init failed: ") + SDL_GetError());
    }
    
    if(!SDL_CreateWindowAndRenderer(title,w,h,0,&m_window,&m_renderer)){
        const std::string error = SDL_GetError();
        throw std::runtime_error(std::string("Window creation failed: ") + error);
        SDL_Quit();
    }

    SDL_Log("Window created (%dx%d)", w, h);
    
}

Window::~Window(){
    SDL_DestroyRenderer(m_renderer);
    SDL_DestroyWindow(m_window);        
    SDL_Quit();
}
