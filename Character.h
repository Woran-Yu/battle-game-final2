#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include <iostream>

class Character {
protected:
    std::string name;
    int health;
    int attackPower;

public:
    Character(const std::string& n, int h, int a)
        : name(n), health(h), attackPower(a) {}

    virtual ~Character() = default;

    virtual void displayStatus() const = 0;
    virtual void attack(Character& target) = 0;

    void takeDamage(int dmg);
    std::string getName() const;
    int getHealth() const { return health; }
};
#endif
