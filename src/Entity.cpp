//
// Created by Jonas Wolf on 05.05.26.
//

#include "Entity.h++"

void Entity::Update() {}

void Entity::Update(float _x, float _y) {}

void Entity::Render() {
    SDL_FRect* dst =  new SDL_FRect{x, y, width, height};
    SDL_RenderTexture(renderer, texture, nullptr, dst);
    delete dst;
}