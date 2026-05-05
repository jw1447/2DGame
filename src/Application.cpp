//
// Created by jw on 04.05.26.
//

#include "Application.h"
#include <SDL3/SDL.h>
#include <iostream>
#include <chrono>
#include <thread>
#include "MainMenu.h++"

#include "Friendly.h++"

void Application::run() {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "Couldnt initialize SDL3: " << SDL_GetError() << "\n";
        SDL_Quit();
        error = true;
        return;
    }
    if (!TTF_Init()) {
        std::cerr << "Couldnt initialize TTF: " << SDL_GetError() << "\n";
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

    MainMenu mainMenu(renderer);


    entities.push_back(std::make_unique<Friendly>(100.0f, 100.0f, 355.0f/4, 744.0f/4, renderer));

    while (running) {
        Uint64 frameStart = SDL_GetTicksNS();

        handleEvents();
        update();
        render();

        Uint64 elapsed = SDL_GetTicksNS() - frameStart;
        if (elapsed < TARGET_NS)
            std::this_thread::sleep_for(std::chrono::nanoseconds(TARGET_NS - elapsed));

        Uint64 frameTime = SDL_GetTicksNS() - frameStart;
        seconds = seconds - frameTime/2;
        if (seconds <= 0) {
            std::cout << "FPS: " << 1000000000ULL / frameTime << "\n";
            seconds = 1000000000ULL;
        }
        if (isMainMenu) {
            mainMenu.run();
            isMainMenu = false;
        }

    }
}
void Application::handleEvents() {
    SDL_Event event;

        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                case SDL_EVENT_MOUSE_BUTTON_DOWN:
                    for (uint8_t i = 0; i < entities.size(); i++) {
                        if (entityIndex < 0 && entities[i]->CheckKlick(event.motion.x, event.motion.y)) {
                            entities[i]->setSelected(true);
                            entityIndex = i;
                        }
                        else if (entityIndex >= 0) {
                            entities[i]->setSelected(false);
                            entityIndex = -1;
                        }
                    }
                    break;
                case SDL_EVENT_MOUSE_MOTION:
                    if (entityIndex >= 0) {
                        entities.at(entityIndex)->setX(event.motion.x);
                        entities.at(entityIndex)->setY(event.motion.y);
                    }
                default:
                    break;
            }
        }
}
void Application::update() {}
void Application::render() {
    SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
    SDL_RenderClear(renderer);

    for (auto& entity : entities) {
        entity->Render();
    }
    SDL_RenderPresent(renderer);
}