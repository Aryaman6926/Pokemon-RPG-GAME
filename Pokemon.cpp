#include "Pokemon.h"
#include <iostream>
#include <cstdlib> 
#include <ctime>
#include <random>
Pokemon::Pokemon(std::string Name, std::string type, int HP, std::vector<Attack> attacks) {
    this->Name = Name;
    this->type = type;
    this->HP = HP;
    this->attacks = attacks;
}

void Pokemon::Damage(int amount) {
    HP = HP - amount;
    if (HP < 0) HP = 0;
    
}


std::string Enemy::pickattack(int& damageOut) {
    if (attacks.empty()) {
        damageOut = 0;
        return "No attacks available!";
    }

    
    int randIdx = rand() % attacks.size();
    Attack chosenAttack = attacks[randIdx];

   
    int range = (chosenAttack.maxDamage - chosenAttack.minDamage) + 1;
    damageOut = chosenAttack.minDamage + (rand() % range);

    return chosenAttack.name;
}
int damage1(int minDamage, int maxDamage) {
    // Static engine seeded once so it isn't repeatedly reinitialized
    static std::mt19937 generator(std::random_device{}());
    
    // Define inclusive range [minDamage, maxDamage]
    std::uniform_int_distribution<int> distribution(minDamage, maxDamage);
    
    return distribution(generator);
}