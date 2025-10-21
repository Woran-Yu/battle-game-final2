#include "Player.h"
#include <iostream>

Player::Player(const std::string& n, int h, int a, const std::string& j, int m)
    : Character(n, h, a), job(j), mp(m), totalDamage(0) {}

void Player::displayStatus() const {
    std::cout << "Player - Name: " << getName()
              << " | Job: " << job
              << " | HP: " << getHealth()
              << " | ATK: " << getAttackPower()
              << " | MP: " << mp << std::endl;
}

void Player::specialAttack(Character& target) {
    const int mpCost = 20;
    if (mp < mpCost) {
        std::cout << getName() << " tried to use a skill but doesn't have enough MP!\n";
        return;
    }
    mp -= mpCost;
    int damage = getAttackPower() * 2;
    std::cout << getName() << " unleashes a special attack on "
              << target.getName() << " for " << damage << " damage!\n";
    target.takeDamage(damage);
    addDamage(damage);
}

void Player::recoverMP(int amount) {
    mp += amount;
    if (mp > 100) mp = 100;
    std::cout << getName() << " recovers " << amount << " MP (" << mp << "/100)\n";
}

int Player::getMP() const { return mp; }

int Player::getTotalDamage() const { return totalDamage; }

void Player::addDamage(int dmg) { totalDamage += dmg; }
