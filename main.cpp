#include <iostream>
#include <vector>
#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>
#include <SDL2/SDL_mixer.h>
#include "header/renderWindow.hpp"
#include "header/entity.hpp"
#include "header/loadingAudio.hpp"

const int WIDTH = 800, HEIGHT = 600;
bool running = true;

SDL_Event event;

int frame = 0;

int main(int argc, char *argv[]) {
    
    if(SDL_Init(SDL_INIT_EVERYTHING) < 0) {
        std::cout << "SDL_Init Error: " << SDL_GetError() << std::endl;
        return 1;
    }

    renderWindow window("Stickmin", WIDTH, HEIGHT);

    SDL_Texture* manTexture = window.loadTexture("texture/pics/foo.png");
    if(manTexture == NULL) {
        std::cout << "SDL_LoadTexture Error: " << SDL_GetError() << std::endl;
        return 1;
    }

    if( Mix_OpenAudio( 44100, MIX_DEFAULT_FORMAT, 2, 2048 ) < 0 ) {
        std::cout << "SDL_mixer could not initialize! Error: " << SDL_GetError() << std::endl;
    }
    loadingAudio audio("audio/foo.wav");

    std::vector<entity> stickMan;
        stickMan.emplace_back(vector2f(0, 0), manTexture);
        stickMan.emplace_back(vector2f(64, 0), manTexture);
        stickMan.emplace_back(vector2f(128, 0), manTexture);
        stickMan.emplace_back(vector2f(192, 0), manTexture);

    while(running) {

        while(SDL_PollEvent(&event)) {
        if(event.type == SDL_QUIT) running = false;
        }

        window.clear();
        window.render(stickMan[frame/4]);

        frame++;
        if(frame/4 >= 4) frame = 0;

        window.display();

        SDL_Delay(37);
    }

    audio.stopAudio();
    window.cleanUp();
    return 0;
}