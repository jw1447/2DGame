//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef MENU_H
#define MENU_H

#include <memory>
#include <vector>
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>

#include "utils/Button.h++"

class MainMenu {
private:
    std::vector<std::unique_ptr<Button>> buttons;
    SDL_Renderer* renderer{nullptr};
public:
    MainMenu(SDL_Renderer* renderer);
    char* run();

    char *checkKlick();

    void render();
};



#endif //MENU_H
