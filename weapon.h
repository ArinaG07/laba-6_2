#ifndef WEAPON_H
#define WEAPON_H

#include <iostream>
#include <string>

using namespace std;

class BaseCharacter;

class Weapon {
private:
    string name;
    int damage;
    int range;
public:
    Weapon();
    Weapon(const string& n, int d, int r);

    void hit(class BaseCharacter* actor, class BaseCharacter* target);
    int getRange() const;
    int getDamage() const;
    string getName() const;

    friend ostream& operator<<(ostream& os, const Weapon& w);
    friend istream& operator>>(istream& is, Weapon& w);
};

#endif