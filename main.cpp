/*#include <iostream>
#include "Character.h"

int main() {
    Character player("Hero", 100, 20);
    Character enemy("Goblin", 80, 10);

    std::cout << "--- Initial Status ---" << std::endl;
    player.displayStatus();
    enemy.displayStatus();

    std::cout << "\n--- Battle Start ---" << std::endl;
    player.attack(enemy);
    enemy.attack(player);

    std::cout << "\n--- After Battle ---" << std::endl;
    player.displayStatus();
    enemy.displayStatus();

    return 0;
}
*/

/*
# include <iostream>
# include "Player.h"
# include "Enemy.h"

int main() {
    Player hero( "Lucas", 120, 30, "Warrior");
    Enemy goblin( " Goblin", 80, 10, "Beast");

    std::cout << "--- Player & Enemy Status ---" << std::endl;
    hero.displayStatus();
    goblin.displayStatus();

    std::cout << "\n--- Battle ---" << std::endl;
    hero.attack(goblin);
    goblin.taunt();
    goblin.attack(hero);

    std::cout << "\n--- After Battle ---" << std::endl;
    hero.displayStatus();
    goblin.displayStatus();

    return 0;
}
 */




 /*
#include <iostream>
#include <vector>
#include "Player.h"
#include "Enemy.h"

int main() {
    Player hero("Lucas", 120, 30, "Warrior");
    Enemy goblin("Goblin", 80, 10, "Beast");
    Enemy orc("Orc", 100, 15, "Brute");

    std::vector<Character*> fighters = { &hero, &goblin, &orc };

    std::cout << "--- Character Status ---" << std::endl;
    for (auto c : fighters) c->displayStatus();

    std::cout << "\n--- Battle Simulation ---" << std::endl;
    fighters[0]->attack(*fighters[1]);
    fighters[1]->attack(*fighters[0]);
    fighters[2]->attack(*fighters[0]);

    std::cout << "\n--- After Battle ---" << std::endl;
    for (auto c : fighters) c->displayStatus();

    return 0;
}
*/


/*
#include <iostream>
#include <vector>
#include <limits>
#include "Player.h"
#include "Enemy.h"

int main() {
    Player hero("Lucas", 120, 25, "Warrior");
    Enemy goblin("Goblin", 80, 10, "Beast");
    Enemy orc("Orc", 100, 15, "Brute");

    std::vector<Enemy*> enemies = { &goblin, &orc };

    std::cout << "--- Battle Start ---" << std::endl;

    while (true) {
        std::cout << "\n--- Player Turn ---" << std::endl;
        hero.displayStatus();
        std::cout << "Choose an enemy to attack:\n";
        for (size_t i = 0; i < enemies.size(); ++i) {
            std::cout << i + 1 << ". ";
            enemies[i]->displayStatus();
        }

        int choice;
        std::cout << "Enter choice (1-" << enemies.size() << "): ";
        std::cin >> choice;

        if (std::cin.fail() || choice < 1 || choice > (int)enemies.size()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid choice. Try again.\n";
            continue;
        }

        Enemy* target = enemies[choice - 1];
        if (target->getHealth() <= 0) {
            std::cout << target->getName() << " is already defeated.\n";
            continue;
        }

        hero.attack(*target);

        bool allDefeated = true;
        for (auto e : enemies) {
            if (e->getHealth() > 0) {
                allDefeated = false;
                break;
            }
        }
        if (allDefeated) {
            std::cout << "\nAll enemies defeated. You win.\n";
            break;
        }

        std::cout << "\n--- Enemies Turn ---" << std::endl;
        for (auto e : enemies) {
            if (e->getHealth() > 0) {
                e->taunt();
                e->attack(hero);
            }
        }

        if (hero.getHealth() <= 0) {
            std::cout << "\nYou have been defeated. Game over.\n";
            break;
        }
    }

    std::cout << "\n--- Battle End ---" << std::endl;
    hero.displayStatus();
    for (auto e : enemies) e->displayStatus();

    return 0;
}
    */

/*
    #include <iostream>
#include <vector>
#include <limits>
#include <cstdlib>
#include <ctime>
#include "Player.h"
#include "Enemy.h"

Enemy createRandomEnemy() {
    std::vector<std::string> names = { "Goblin", "Orc", "Bandit", "Skeleton", "Wolf" };
    std::vector<std::string> types = { "Beast", "Undead", "Human" };

    std::string name = names[rand() % names.size()];
    std::string type = types[rand() % types.size()];
    int health = 60 + rand() % 61;   
    int attack = 8 + rand() % 13;    
    return Enemy(name, health, attack, type);
}

int main() {
    srand(static_cast<unsigned>(time(0)));

    Player hero("Lucas", 120, 25, "Warrior");
    std::vector<Enemy> enemyList;
    for (int i = 0; i < 3; ++i) {
        enemyList.push_back(createRandomEnemy());
    }

    std::vector<Enemy*> enemies;
    for (auto& e : enemyList) enemies.push_back(&e);

    std::cout << "--- Random Battle Start ---" << std::endl;

    int round = 1;
    while (true) {
        std::cout << "\n===== Round " << round++ << " =====" << std::endl;
        hero.displayStatus();
        std::cout << "Choose an enemy to attack:\n";
        for (size_t i = 0; i < enemies.size(); ++i) {
            std::cout << i + 1 << ". ";
            enemies[i]->displayStatus();
        }

        int choice;
        std::cout << "Enter choice (1-" << enemies.size() << "): ";
        std::cin >> choice;

        if (std::cin.fail() || choice < 1 || choice > (int)enemies.size()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid choice. Try again.\n";
            continue;
        }

        Enemy* target = enemies[choice - 1];
        if (target->getHealth() <= 0) {
            std::cout << target->getName() << " is already defeated.\n";
            continue;
        }

        hero.attack(*target);

        bool allDefeated = true;
        for (auto e : enemies) {
            if (e->getHealth() > 0) {
                allDefeated = false;
                break;
            }
        }
        if (allDefeated) {
            std::cout << "\nAll enemies defeated. You win.\n";
            break;
        }

        std::cout << "\n--- Enemies Turn ---" << std::endl;
        for (auto e : enemies) {
            if (e->getHealth() > 0) {
                e->taunt();
                e->attack(hero);
            }
        }

        if (hero.getHealth() <= 0) {
            std::cout << "\nYou have been defeated. Game over.\n";
            break;
        }
    }

    std::cout << "\n--- Final Battle Summary ---" << std::endl;
    hero.displayStatus();
    for (auto e : enemies) e->displayStatus();

    return 0;
}


*/


#include "Player.h"
#include "Enemy.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(nullptr));

    Player player("Lucas", 120, 30, "Warrior", 30);
    Enemy goblin("Goblin", 80, 10, "Beast");
    Enemy orc("Orc", 100, 15, "Brute");

    int turnCount = 0;

    std::cout << "\n=== TURN-BASED BATTLE SYSTEM ===\n";

    while (player.getHealth() > 0 && (goblin.getHealth() > 0 || orc.getHealth() > 0)) {
        turnCount++;
        std::cout << "\n--- Turn " << turnCount << " ---\n";
        player.displayStatus();
        goblin.displayStatus();
        orc.displayStatus();

        std::cout << "\nChoose action:\n";
        std::cout << "1. Normal Attack\n";
        std::cout << "2. Use Skill (20 MP)\n";
        std::cout << "3. Rest (+10 MP)\n";
        std::cout << "Choice: ";

        int choice;
        std::cin >> choice;

        Enemy* target = (goblin.getHealth() > 0) ? &goblin : &orc;

        if (choice == 2)
            player.specialAttack(*target);
        else if (choice == 3)
            player.recoverMP(10);
        else {
            int base = player.getAttackPower();
            int damage = base + (rand() % 11 - 5);  // ±5 浮动
            std::cout << player.getName() << " attacks " << target->getName()
                      << " for " << damage << " damage!\n";
            target->takeDamage(damage);
            player.addDamage(damage);
        }

        if (target->getHealth() > 0)
            target->attack(player);

        if (player.getHealth() <= 0) {
            std::cout << "\nLucas has fallen. Game Over.\n";
            break;
        }
    }

    std::cout << "\n=== BATTLE RESULTS ===\n";
    std::cout << "Total Turns: " << turnCount << "\n";
    std::cout << "Total Damage Dealt: " << player.getTotalDamage() << "\n";
    std::cout << "Final HP: " << player.getHealth() << "\n";

    if (player.getHealth() > 0)
        std::cout << "🏆 Victory! All enemies defeated!\n";
    else
        std::cout << "💀 Defeat.\n";

    return 0;
}
