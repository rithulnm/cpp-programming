#include <SDL2/SDL.h>
int main(int argc, char* argv[]){
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* w = SDL_CreateWindow("test", 100, 100, 320, 240, 0);
    SDL_Delay(2000);
    SDL_DestroyWindow(w);
    SDL_Quit();
    return 0;
}