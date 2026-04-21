#ifndef BASE_CHARACTER_H
#define BASE_CHARACTER_H

class BaseCharacter {
protected:
    int pos_x, pos_y;
    int hp;
public:
    BaseCharacter(int x, int y, int health);
    void move(int delta_x, int delta_y);
    bool is_alive() const;
    void get_damage(int amount);
    int get_x() const;
    int get_y() const;
};

#endif