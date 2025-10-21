#include "Character.h"

Character::Character(const std::string& n, int h, int a)
    : name(n), health(h), attackPower(a) {}

void Character::attack(Character& target) {
    std::cout << name << " attacks " << target.name
              << " for " << attackPower << " damage!\n";
    target.takeDamage(attackPower);
}

void Character::displayStatus() const {
    std::cout << "Name: " << name
              << " | HP: " << health
              << " | ATK: " << attackPower << "\n";
}

void Character::takeDamage(int dmg) {
    health -= dmg;
    if (health < 0) health = 0;
}

bool Character::isAlive() const {
    return health > 0;
}

std::string Character::getName() const { return name; }
int Character::getHealth() const { return health; }
int Character::getAttackPower() const { return attackPower; }
