//
// Created by jw on 04.05.26.
//

#ifndef INC_2DGAME_APPLICATION_H
#define INC_2DGAME_APPLICATION_H

#include <memory>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>
#include "Entity.h++"
#include "MainMenu.h++"

class Application {
private:
    const Uint64    TARGET_NS = 1000000000ULL / 120;
    int64_t          seconds = 1000000000ULL;
    SDL_Window*     window{nullptr};
    SDL_Renderer*   renderer{nullptr};
    bool            running{true};
    bool            error{false};
    bool            paused{true};
    bool            isMainMenu{true};

    std::vector<std::unique_ptr<Entity>> entities;
    int8_t         entityIndex{-1};

    void handleEvents();
    void update();
    void render();
public:
    void run();
};

#endif //INC_2DGAME_APPLICATION_H
