#include "app/app.hpp"
#include<exception>

int main(int, char**)
{    
    try {
        App app;
        app.run();
    } catch (const std::exception& e) {
        SDL_Log("%s", e.what());
        return 1;        
    }
    return 0;
}
