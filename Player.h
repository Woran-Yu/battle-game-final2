#ifndef PLAYER_H
#define PLAYER_H

#include "Character.h"

class Player : public Character {
private:
    std::string job;

public:
    Player(const std::string& n, int h, int a, const std::string& j);

    void displayStatus() const override;
    void attack(Character& target) override;
};
#endif
