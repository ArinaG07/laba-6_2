#ifndef BASE_ENEMY_H
#define BASE_ENEMY_H

#include "base_character.h"
#include "weapon.h"
#include <iostream>
#include <cmath>

using namespace std;

class MainHero;

class BaseEnemy : public BaseCharacter {
private:
    Weapon weapon;
public:
    BaseEnemy(int x, int y, const Weapon& w, int health);
    void hit(BaseCharacter* target);
    friend ostream& operator<<(ostream& os, const BaseEnemy& e);
};

#endif