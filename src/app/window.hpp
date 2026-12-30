
#include<SDL3/SDL.h>


class Window {
public:
    Window(const char* title, int w, int h);
    ~Window();

    Window& operator=(const Window&) = delete;
    Window(const Window&) = delete;

    [[nodiscard]] SDL_Renderer* renderer() const {return m_renderer;}



private:
    SDL_Renderer* m_renderer;
    SDL_Window* m_window;

};
