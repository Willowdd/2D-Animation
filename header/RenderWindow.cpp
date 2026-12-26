#include "renderWindow.hpp"
#include <iostream>

renderWindow::renderWindow(const char* title, int w, int h) {
    window = SDL_CreateWindow(title, SDL_WINDOWPOS_UNDEFINED, 
    SDL_WINDOWPOS_UNDEFINED, w, h, SDL_WINDOW_SHOWN);
    if(window == NULL) {
        std::cout << "Window failed to initialize. Error: " << SDL_GetError() << std::endl;
        SDL_Quit();
    }

    renderer = SDL_CreateRenderer(window, -1, 
    SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    if(renderer == NULL) {
        std::cout << "Renderer failed to initialize. Error: " << SDL_GetError() << std::endl;
        SDL_DestroyWindow(window);
        SDL_Quit();
    }
}

SDL_Texture* renderWindow::loadTexture(const char* path) {
    SDL_Texture* tex = IMG_LoadTexture(renderer, path);
    if(tex == NULL) {
        std::cout << "Failed to load texture. Error: " << SDL_GetError() << std::endl;
        SDL_DestroyRenderer(renderer);
        SDL_DestroyWindow(window);
        SDL_Quit();
    }
    return tex;
}

void renderWindow::render(entity& en) {
    SDL_Rect src {en.getPos().x, en.getPos().y, en.getFrame().w, en.getFrame().h};
    SDL_Rect dst {en.getFrame().x, en.getFrame().y, 800, 600};
    SDL_RenderCopy(renderer, en.getTex(), &src, &dst);
}

void renderWindow::display() {
    SDL_RenderPresent(renderer);
}

void renderWindow::clear() {
    SDL_RenderClear(renderer);
}

void renderWindow::cleanUp() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    IMG_Quit();
    SDL_Quit();
}