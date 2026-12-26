#pragma once 

#include <SDL2/SDL.h>
#include "math.hpp"

class entity {
public:
    entity(vector2f pos, SDL_Texture* tex);
    vector2f& getPos() {
        return pos;
    }
    SDL_Texture* getTex();
    SDL_Rect getFrame();

    private:
    vector2f pos;
    SDL_Texture* tex;
    SDL_Rect currFrame;
};