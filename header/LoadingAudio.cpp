#include "loadingAudio.hpp"
#include <iostream>

loadingAudio::loadingAudio(const char* path) {
    audio = Mix_LoadMUS(path);
    if(audio == NULL) {
        std::cout << "Failed to load audio. Error: " << SDL_GetError() << std::endl;
        SDL_Quit();
    }
    Mix_PlayMusic(audio, -1);
}

void loadingAudio::stopAudio() {
    Mix_FreeMusic(audio);
    Mix_Quit();
}