//
// Created by Jonas Wolf on 05.05.26.
//

#include "Friendly.h++"

#include <iostream>
#include <__ostream/basic_ostream.h>

void Friendly::Update() {
    SetAnim();
}
void Friendly::SetAnim() {}

void Friendly::Init() {
    textureSurface = SDL_LoadPNG("img/pngwing.com.png");
    if (textureSurface == nullptr) {
        std::cerr << "Failed to load texture" << SDL_GetError() << std::endl;
    }
    texture = SDL_CreateTextureFromSurface(renderer, textureSurface);
    if (texture == nullptr) {
        std::cerr << "Failed to create texture" << SDL_GetError() << std::endl;
    }
}

bool Friendly::CheckKlick(float _x, float _y) {
    if ((_x < x || _x > (x + width)) && (_y > y || _y < (y - height))) {
        return false;
    }
    return true;
}