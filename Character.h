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
    Character(const std::string& n, int h, int a);
    virtual ~Character() = default;
    virtual void attack(Character& target);
    virtual void displayStatus() const;
    std::string getName() const;
    int getHealth() const;
    int getAttackPower() const;
    void takeDamage(int dmg);
    bool isAlive() const;
};

#endif
