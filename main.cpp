#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

int main(int argc, char* argv[])
{
    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = SDL_CreateWindow("SDL3 Test", 800, 600, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, nullptr);

    SDL_Surface* surface = IMG_Load("C:/Users/Tanto/Downloads/IMG_2497.jpeg");
    SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);

    SDL_Surface* surface1 = IMG_Load("C:/Users/Tanto/Downloads/IMG_2498.jpeg");
    SDL_Texture* texture1 = SDL_CreateTextureFromSurface(renderer, surface1);

    SDL_Surface* surface2 = IMG_Load("C:/Users/Tanto/Downloads/IMG_2499.jpeg");
    SDL_Texture* texture2 = SDL_CreateTextureFromSurface(renderer, surface2);

    SDL_Surface* surface3 = IMG_Load("C:/Users/Tanto/Downloads/IMG_2500.jpeg");
    SDL_Texture* texture3 = SDL_CreateTextureFromSurface(renderer, surface3);


    SDL_DestroySurface(surface);

    SDL_FRect imgrect = { 300, 50, 200, 200 };
    SDL_FRect imgrect1 = { 300, 450, 200, 200 };
    SDL_FRect imgrect2 = { 100, 250, 200, 200 };
    SDL_FRect imgrect3 = { 500, 250, 200, 200 };


    SDL_Event event;
    bool running = true;
    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT) running = false;
            if (event.type == SDL_EVENT_KEY_DOWN && event.key.key == SDLK_ESCAPE) running = false;
        }

        SDL_RenderClear(renderer);
        SDL_RenderTexture(renderer, texture, NULL, &imgrect);
        SDL_RenderTexture(renderer, texture1, NULL, &imgrect1);
        SDL_RenderTexture(renderer, texture2, NULL, &imgrect2);
        SDL_RenderTexture(renderer, texture3, NULL, &imgrect3);
        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}