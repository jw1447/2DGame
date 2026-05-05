//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef PLAYER_H
#define PLAYER_H

#include "Entity.h++"

class Friendly : public Entity {
private:

public:
    Friendly(float _x, float _y, float _width, float _height, SDL_Renderer* _renderer) { x = _x; y = _y; width = _width; height = _height; renderer = _renderer; Init(); };
    Friendly() = default;
    float range{0.0f};

    void SetAnim() override;
    void Update() override;
    void Init();
    bool CheckKlick(float _x, float _y) override;

};



#endif //PLAYER_H
