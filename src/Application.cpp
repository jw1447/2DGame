//
// Created by jw on 04.05.26.
//

#include "Application.h"
#include <SDL3/SDL.h>
#include <iostream>

void Application::run() {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "Couldnt initialize SDL3: " << SDL_GetError() << "\n";
        SDL_Quit();
        error = true;
        return;
    }

    window = SDL_CreateWindow("2D Game", 1280, 720, SDL_WINDOW_RESIZABLE);
    renderer = SDL_CreateRenderer(window, "gpu");
    if (window == nullptr) {
        std::cerr << "Couldnt create window: " << SDL_GetError() << "\n";
        SDL_Quit();
        error = true;
    }
    if (renderer == nullptr) {
        std::cerr << "Couldnt create renderer: " << SDL_GetError() << "\n";
        SDL_Quit();
        error = true;
    }
    while (running) {
        handleEvents();
        update();
        render();
    }
}
void Application::handleEvents() {
    SDL_Event event;

        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                default:
                    break;
            }
        }
}
void Application::update() {}
void Application::render() {
    SDL_SetRenderDrawColor(renderer, 100, 100, 100, 150);
    SDL_RenderClear(renderer);

    SDL_RenderPresent(renderer);
}