#include "main_hero.h"
#include "base_enemy.h"
#include <iostream>

using namespace std;

MainHero::MainHero(int x, int y, const string& n, int health)
    : BaseCharacter(x, y, health), name(n), current_weapon_index(-1) {}

void MainHero::hit(BaseEnemy* target) {
    if (inventory.empty()) {
        cout << "I'm unarmed" << endl;
        return;
    }
    if (current_weapon_index >= 0 && current_weapon_index < (int)inventory.size()) {
        inventory[current_weapon_index].hit(this, target);
    } else {
        cout << "Error: Weapon not selected" << endl;
    }
}

void MainHero::add_weapon(const Weapon& w) {
    inventory.push_back(w);
    if (inventory.size() == 1) {
        current_weapon_index = 0;
    }
    cout << "I picked it up " << w << endl;
}

void MainHero::next_weapon() {
    if (inventory.empty()) {
        cout << "I'm unarmed" << endl;
        return;
    }
    if (inventory.size() == 1) {
        cout << "I only have one weapon" << endl;
        return;
    }
    current_weapon_index = (current_weapon_index + 1) % inventory.size();
    cout << "I changed my weapon to " << inventory[current_weapon_index] << endl;
}

void MainHero::heal(int amount) {
    hp += amount;
    if (hp > 200) hp = 200;
    cout << "I've been treated, now I'm healthy " << hp << endl;
}

ostream& operator<<(ostream& os, const MainHero& hero) {
    os << "Hero " << hero.name << " on the position (" << hero.pos_x << ", " << hero.pos_y 
       << ") with health " << hero.hp;
    return os;
}