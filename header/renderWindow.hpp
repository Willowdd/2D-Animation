#pragma once 

#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>
#include "entity.hpp"

class renderWindow {
    public:
        renderWindow(const char* title, int w, int h);
        SDL_Texture* loadTexture(const char* path);
        void render(entity& en);
        void display();
        void clear();
        void cleanUp();
        
    private:
        SDL_Window* window;
        SDL_Renderer* renderer;
};