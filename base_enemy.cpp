#include "base_enemy.h"

using namespace std;

BaseEnemy::BaseEnemy(int x, int y, const Weapon& w, int health)
    : BaseCharacter(x, y, health), weapon(w) {}

void BaseEnemy::hit(BaseCharacter* target) {
    weapon.hit(this, target);
}

ostream& operator<<(ostream& os, const BaseEnemy& e) {
    os << "The enemy is in position (" << e.pos_x << ", " << e.pos_y << ") with a gun " << e.weapon;
    return os;
}