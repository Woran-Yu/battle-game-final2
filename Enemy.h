#ifndef ENEMY_H
#define ENEMY_H

#include "Character.h"

class Enemy : public Character {
private:
    std::string type;

public:
    Enemy(const std::string& n, int h, int a, const std::string& t);

    void displayStatus() const override;
    void attack(Character& target) override;
    void taunt() const;
};
#endif
