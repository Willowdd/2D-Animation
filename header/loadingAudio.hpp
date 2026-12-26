#pragma once 

#include <SDL2/SDL.h>
#include<SDL2/SDL_mixer.h>

class loadingAudio {
    public:
        loadingAudio(const char* path);
        void stopAudio();
    private:
        Mix_Music* audio;
};