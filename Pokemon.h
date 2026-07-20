#ifndef Pokemon_H
#define Pokemon_H

#include <vector>
#include <string>


struct Attack {
    std::string name;
    int minDamage;
    int maxDamage;
};

class Pokemon {
public:
    std::string Name;
    std::string type;
    int HP;
    std::vector<Attack> attacks; 
    
    Pokemon(std::string Name, std::string type, int HP, std::vector<Attack> attacks);
    void Damage(int amount);
};

class Mypoke : public Pokemon {
public:
    using Pokemon::Pokemon; 
};

class Enemy : public Pokemon {
public:
    using Pokemon::Pokemon; 
    std::string pickattack(int& damageOut); 
};

int damage1(int minDamage, int maxDamage);

#endif