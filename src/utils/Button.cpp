//
// Created by Jonas Wolf on 05.05.26.
//

#include "Button.h++"

#include <iostream>
#include <ostream>

void Button::init() {
    dest.x = x;
    dest.y = y;
    dest.w = w;
    dest.h = h;
    fontPtr = TTF_OpenFont("fonts/Proton.ttf", 64);
    if (fontPtr == nullptr) {
        std::cerr << "TTF openFont failed: " << SDL_GetError() << std::endl;
        return;
    }
    color = {255, 255, 255, 255};
    SDL_Surface* tmpSurface = TTF_RenderText_Solid(fontPtr, text.c_str(), text.length(), color);
    if (tmpSurface == nullptr) {
        std::cerr << "TTF_RenderText_Solid failed" << SDL_GetError() << std::endl;
        return;
    }
    texture = SDL_CreateTextureFromSurface(mRenderer, tmpSurface);
    if (texture == nullptr) {
        std::cerr << "SDL_CreateTextureFromSurface failed" << SDL_GetError() << std::endl;
        return;
    }

}

void Button::Render() {
    SDL_SetRenderDrawColor(mRenderer, 200, 200, 200, 255);
    SDL_RenderFillRect(mRenderer, &dest);
    SDL_RenderTexture(mRenderer, texture, nullptr, &dest);
}