//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef BUTTON_H
#define BUTTON_H

#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <string>

class Button {
private:
    SDL_Renderer* mRenderer{nullptr};
    std::string text{''};
    char* font{''};
    TTF_Font* fontPtr{nullptr};
    SDL_FRect* dest{nullptr};
    void init();

    void Render();

public:
    Button(SDL_Renderer* renderer, SDL_FRect* _dest, const std::string& _text) : mRenderer(renderer), dest(_dest), text(_text) {init();};
    Button(SDL_Renderer* renderer) : mRenderer(renderer) {init();}
    Button(SDL_Renderer* renderer, std::string _text) : mRenderer(renderer), text(_text) {init();}
    Button() {init();}
    void Render(SDL_Renderer* renderer);
    void SetText(const std::string& _text) {text = _text;}
    void SetFont(TTF_Font* _font) {fontPtr = _font;}
    void SetDest(SDL_FRect* _dest) {dest = _dest;}
    void SetRenderer(SDL_Renderer* _renderer) {mRenderer = _renderer;}
};



#endif //BUTTON_H
