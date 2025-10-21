#include "Character.h"

void Character::takeDamage(int dmg) {
    health -= dmg;
    if (health < 0) health = 0;
}

std::string Character::getName() const {
    return name;
}
