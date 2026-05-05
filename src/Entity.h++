//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef ENTITY_H
#define ENTITY_H

#include <cstdint>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>

class Entity {
public:
    SDL_Texture* texture{nullptr};
    SDL_Surface* textureSurface{nullptr};
    SDL_Renderer* renderer{nullptr};
    float width{0};
    float height{0};

    bool selected{false};
    uint8_t animIndex{0};
    float x{0.0f};
    float y{0.0f};
    virtual void SetAnim() = 0;
    virtual void Update(float _x = 0, float _y = 0);
    virtual void Update();
    virtual void Render();
    virtual bool CheckKlick(float _x, float _y) { return false; };
    void setX(float _x) { x = _x; }
    void setY(float _y) { y = _y; }
    void setSelected(bool _selected) { selected = _selected; }

};

#endif //ENTITY_H
