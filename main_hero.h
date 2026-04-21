#ifndef MAIN_HERO_H
#define MAIN_HERO_H

using namespace std;

#include "base_character.h"
#include "weapon.h"
#include <vector>

class BaseEnemy;

class MainHero : public BaseCharacter {
private:
    string name;
    vector<Weapon> inventory;
    int current_weapon_index;
public:
    MainHero(int x, int y, const string& n, int health);
    void hit(BaseEnemy* target);
    void add_weapon(const Weapon& w);
    void next_weapon();
    void heal(int amount);

    friend ostream& operator<<(ostream& os, const MainHero& hero);
};

#endif