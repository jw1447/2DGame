//
// Created by jw on 04.05.26.
//

#ifndef INC_2DGAME_APPLICATION_H
#define INC_2DGAME_APPLICATION_H

#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>

class Application {
private:
    SDL_Window*     window{nullptr};
    SDL_Renderer*   renderer{nullptr};
    bool            running{true};
    bool            error{false};

    void handleEvents();
    void update();
    void render();
public:
    void run();
};

#endif //INC_2DGAME_APPLICATION_H
