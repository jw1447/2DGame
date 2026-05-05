//
// Created by Jonas Wolf on 05.05.26.
//

#include "MainMenu.h++"
#include "global.h++"
#include <memory>

MainMenu::MainMenu(SDL_Renderer* renderer) {
    this->renderer = renderer;
    buttons.push_back(std::make_unique<Button>());
}

char* MainMenu::run() {
    SDL_Event event;
    bool running = true;

    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_EVENT_QUIT:
                running = false;
                break;
            case SDL_EVENT_MOUSE_BUTTON_DOWN:
                char* response = checkKlick();
                if (response != MENU_ACTION_NONE) {
                    return response;
                }
            default:
                break;
        }
    }
}

char *MainMenu::checkKlick() {

}

void MainMenu::render() {
    SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
    SDL_RenderClear(renderer);

    for (auto& button : buttons) {
        button->Render();
    }

    SDL_RenderPresent(renderer);
}