//
// Created by Jonas Wolf on 05.05.26.
//

#ifndef ENEMY_H
#define ENEMY_H

#include "Entity.h++"

class Enemy : public Entity {
public:
    void Update(float _x, float _y) override;
    void SetAnim() override;
};



#endif //ENEMY_H
