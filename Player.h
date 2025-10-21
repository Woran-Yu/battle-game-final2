#ifndef PLAYER_H
#define PLAYER_H

#include "Character.h"

class Player : public Character {
private:
    std::string job;
    int mp;
    int totalDamage;

public:
    Player(const std::string& n, int h, int a, const std::string& j, int m = 30);

    void displayStatus() const override;
    void specialAttack(Character& target);
    void recoverMP(int amount);
    int getMP() const;
    int getTotalDamage() const;
    void addDamage(int dmg);
};

#endif
