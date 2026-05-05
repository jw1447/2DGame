//
// Created by Jonas Wolf on 05.05.26.
//

#include "MainMenu.h++"
#include "global.h++"
#include <memory>

MainMenu::MainMenu(SDL_Renderer* renderer) {
    this->renderer = renderer;
    buttons.push_back(std::make_unique<Button>(renderer, 100.0f, 100.0f, 620.0f, 100.0f, "PLAY"));
    buttons.push_back(std::make_unique<Button>(renderer, 100.0f, 100.0f, 620.0f, 100.0f, "QUIT"));
}

const char* MainMenu::run() {
    SDL_Event event;
    render();
    bool running = true;
    while (running) {
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                case SDL_EVENT_MOUSE_BUTTON_DOWN: {
                    const char* response = checkKlick(event.motion.x, event.motion.y);
                    if (response != MENU_ACTION_NONE) {
                        return response;
                    }
                    break;
                }
                default:
                    break;
            }
        }
    }
    return MENU_ACTION_NONE;
}

const char *MainMenu::checkKlick(float _x ,float _y) {

    for (const auto& button : buttons) {
        if (_x < button->GetX() || _x > (button->GetX() + button->GetW()) || _y < button->GetY() || _y > (button->GetY() + button->GetH())) {
            return MENU_ACTION_NONE;
      }

    }

    return MENU_ACTION_PLAY;
}

void MainMenu::render() {
    SDL_SetRenderDrawColor(renderer, 30, 30, 30, 255);
    SDL_RenderClear(renderer);

    for (auto& button : buttons) {button->Render();
    }
    SDL_RenderPresent(renderer);
}