#include <iostream>
#include "password_exceptions.h"
#include "weapon.h"
#include "base_enemy.h"
#include "main_hero.h"

using namespace std;

string get_password();

class NoWeaponError : public exception {
public:
    const char* what() const noexcept override {
        return "Mistake: The hero has no weapon!";
    }
};

class DeadTargetError : public exception {
public:
    const char* what() const noexcept override {
        return "Error: the target is already dead!";
    }
};

int main() {
    cout << "--- ЗАДАНИЕ 1 ---\n";
    try {
        string pwd = get_password();
        cout << "Password accepted: " << pwd << endl;
    } catch (const PasswordError& e) {
        cout << e.what() << endl;
    }

    cout << "\n--- ЗАДАНИЕ 2 ---\n";

    try {
        Weapon sword("Sword", 25, 3);
        Weapon bow("Onion", 15, 8);
        Weapon axe("Axe", 30, 2);

        MainHero hero(0, 0, "Arthur", 100);

        hero.add_weapon(sword);
        hero.add_weapon(bow);

        BaseEnemy enemy1(2, 2, axe, 50);
        BaseEnemy enemy2(5, 0, bow, 40);
        BaseEnemy enemy3(1, 1, sword, 60);

        cout << hero << endl; 
        cout << enemy1 << endl;
        cout << enemy2 << endl;
        cout << enemy3 << endl;

        hero.hit(&enemy1);
        enemy1.hit(&hero);

        hero.next_weapon();
        hero.hit(&enemy2);

        Weapon dagger("Dagger", 20, 1);
        hero.add_weapon(dagger);
        hero.next_weapon();
        hero.hit(&enemy3);

        hero.heal(30);

        if (!enemy1.is_alive()) {
            throw DeadTargetError();
        }

    } catch (const NoWeaponError& e) {
        cout << e.what() << endl;
    } catch (const DeadTargetError& e) {
        cout << e.what() << endl;
    } catch (const exception& e) {
        cout << "A common mistake: " << e.what() << endl;
    }

    return 0;
}