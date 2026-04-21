#include "weapon.h"
#include "base_character.h"
#include <iostream>
#include <cmath>

using namespace std;

Weapon::Weapon() : name(""), damage(0), range(0) {}

Weapon::Weapon(const string& n, int d, int r) : name(n), damage(d), range(r) {}

void Weapon::hit(BaseCharacter* actor, BaseCharacter* target) {
    if (!target->is_alive()) {
        cout << "The enemy has already been defeated" << endl;
        return;
    }
    int dx = actor->get_x() - target->get_x();
    int dy = actor->get_y() - target->get_y();
    double dist = sqrt(dx*dx + dy*dy);
    if (dist > range) {
        cout << "The enemy is too far away for weapons " << name << endl;
        return;
    }
    cout << "Weapon damage inflicted on the enemy " << name << " in size " << damage << endl;
    target->get_damage(damage);
}

int Weapon::getRange() const { return range; }
int Weapon::getDamage() const { return damage; }
string Weapon::getName() const { return name; }

ostream& operator<<(ostream& os, const Weapon& w) {
    os << w.name;
    return os;
}

istream& operator>>(istream& is, Weapon& w) {
    cout << "Enter the name of the weapon: ";
    is >> w.name;
    cout << "Enter the damage: ";
    is >> w.damage;
    cout << "Enter the radius: ";
    is >> w.range;
    return is;
}