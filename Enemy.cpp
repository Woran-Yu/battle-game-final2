#include "Enemy.h"
#include <iostream>

Enemy::Enemy(const std::string& n, int h, int a, const std::string& t)
    : Character(n, h, a), type(t) {}

void Enemy::displayStatus() const {
    std::cout << "Enemy - Type: " << type
              << " | Name: " << name
              << " | Health: " << health
              << " | Attack: " << attackPower
              << std::endl;
}

void Enemy::attack(Character& target) {
    std::cout << name << " viciously claws at "
              << target.getName()
              << " for " << attackPower << " damage!" << std::endl;
    target.takeDamage(attackPower);
}

void Enemy::taunt() const {
    std::cout << name << " growls menacingly! ⚔️" << std::endl;
}

