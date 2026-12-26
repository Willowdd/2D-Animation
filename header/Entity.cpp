#include "entity.hpp"

entity::entity(vector2f _pos, SDL_Texture* _tex)
: pos(_pos), tex(_tex) {
    currFrame.x = currFrame.y = 0;
    currFrame.w = 64;
    currFrame.h = 205;
}

SDL_Texture* entity::getTex() {
    return tex;
}

SDL_Rect entity::getFrame() {
    return currFrame;
}