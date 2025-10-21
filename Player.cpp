#include "Player.h"
#include <iostream>

Player::Player(const std::string& n, int h, int a, const std::string& j)
    : Character(n, h, a), job(j) {}

void Player::displayStatus() const {
    std::cout << "Player - Name: " << name
              << " | Job: " << job
              << " | Health: " << health
              << " | Attack: " << attackPower
              << std::endl;
}

void Player::attack(Character& target) {
    int damage = attackPower * 2;
    std::cout << name << " unleashes a powerful strike on "
              << target.getName()
              << " for " << damage << " damage!" << std::endl;
    target.takeDamage(damage);
}
