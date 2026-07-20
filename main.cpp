#include <iostream>
#include <string>
#include <limits>
#include <ctime>
#include "Pokemon.h"
#include <cstdlib>
using namespace std; 
int main(){
//Variables
std::string name;
int choice1;
int choice2;
int damage2;
Mypoke myPoke1{"", "", 0, {}};
Enemy enemy1{"","",0,{}};
std::vector<Attack> CharizardAttacks ={
{"Flamethrower",30,40},{"Slash",15,25},{"Fire Blast",50,55},{"Wing Attack",20,30}};
Mypoke Charizard{"Charizard","Fire",180,CharizardAttacks};

std::vector<Attack> VenasaurAttacks ={
{"Vine Whip",20,30},{"Razor Leaf",30,40},{"Solar Beam",55,65},{"Tackle",10,20}};
Mypoke Venasaur{"Venusaur","Grass",190,VenasaurAttacks};

std::vector<Attack> BlastoiseAttacks ={
{"Surf",30,40},{"Bite",20,25},{"Hydro Pump",55,65},{"Skull Bash",25,37}};
Mypoke Blastoise{"Blastoise","Water",200,BlastoiseAttacks};

std::vector<Attack> ArticunoAttacks = {
    {"Ice Beam", 35, 35}, 
    {"Blizzard", 55, 55}, 
    {"Fly", 25, 25}, 
    {"Gust", 20, 20}
};
Enemy Articuno{"Articuno", "Ice/Flying", 260, ArticunoAttacks};

std::vector<Attack> ZapdosAttacks = {
    {"Thunderbolt", 40, 40}, 
    {"Thunder", 60, 60}, 
    {"Drill Peck", 30, 30}, 
    {"Thunder Shock", 20, 20}
};
Enemy Zapdos{"Zapdos", "Electric/Flying", 240, ZapdosAttacks};

std::vector<Attack> MoltresAttacks = {
    {"Flamethrower", 35, 35}, 
    {"Overheat", 55, 60}, 
    {"Sky Attack", 45, 45}, 
    {"Air Slash", 25, 25}
};
Enemy Moltres{"Moltres", "Fire/Flying", 250, MoltresAttacks};

srand(time(0));
// 1st line
cout << "Hello there! Welcome to the world of Pokemon! My name is Oak, but people call me the Pokemon Professor." << '\n' 
     << "Press ENTER To Continue" << '\n';

 
std::cin.get();                                                     


// 2nd line
cout << "I am putting together a special research expedition. Word has reached my lab that the great Legendary Birds of Kanto have nested in volatile local caves. I need a brave trainer to venture into the wild, document them, and face them in battle!" << '\n' 
     << "Press ENTER To Continue" << '\n';
 

std::cin.get();                                                     


//3rd line
cout << "First, tell me... what is your name?";
cin>>name;
cout << "Welcome to the adventure, " << name << "!" << '\n' ;
     
std::cin.get();  
cout<<"..."<< '\n' 
     << "Press ENTER To Continue" << '\n';
std::cin.get(); 
cout<<"Right! Your journey is dangerous, so you cannot go alone. I have fully evolved three legendary partners for this expedition. Choose wisely from"<< '\n' 
     << "1. Charizard" << '\n'<<"2.Venusaur"<<'\n'<<"3.Blastoise"<<'\n'<<"Click b/w 1 2 3 to pick"<<'\n';
cin>>choice1;

if(choice1 == 1){
         myPoke1 = Charizard;
         cout << "You chose Charizard! Great Choice" << '\n';
    }
    else if(choice1 == 2){
         myPoke1 = Venasaur;
         cout << "You chose Venusaur! Great Choice" << '\n';
    }
    else if(choice1 == 3){
         myPoke1 = Blastoise;
         cout << "You chose Blastoise! Great Choice" << '\n';
    }
    cout<<"Pick a route to explore"<<'\n'<<"1.Seafoam Islands    "<<'\n'<<"2.Power Plant "<<'\n'<<"3.Victory Road  "<<'\n'<<"Pick number from 1-3"<<'\n';
    cin>>choice2;


if (choice2 == 1) {
    cout << "...";
    cout << "A wild Articuno Appeared"<<'\n';
    enemy1 = Articuno;
} 
else if (choice2 == 2) {
    cout << "...";
    cout << "A wild Zapdos Appeared"<<'\n';
    enemy1 = Zapdos;
} 
else if (choice2 == 3) {
    cout << "...";
    cout << "A wild Moltres Appeared"<<'\n'; 
    enemy1 = Moltres;
}


cout << myPoke1.Name << '\t' << '\t'<< "vs" << '\t'<< '\t' << enemy1.Name<<'\n';
 int choice3;   
cout << myPoke1.Name << "\t\tvs\t\t" << enemy1.Name << "\n\n";

// BATTLE LOOP: Runs as long as both Pokemon have HP left
while (myPoke1.HP > 0 && enemy1.HP > 0) {
    
   
    cout << "-------------------------------------------\n";
    cout << myPoke1.Name << " HP: " << myPoke1.HP << " | " 
         << enemy1.Name << " HP: " << enemy1.HP << "\n";
    cout << "Choose an attack (1-4):\n";
    for (int i = 0; i < 4; ++i) {
        cout << i + 1 << ". " << myPoke1.attacks[i].name << "\t";
    }
    cout << "\nChoice: ";

    int choice3;
    cin >> choice3;

   
    if (choice3 < 1 || choice3 > 4) {
        cout << "Invalid choice! You lost your turn.\n";
    } else {
        
        Attack selectedAttack = myPoke1.attacks[choice3 - 1];
        int playerDamage = damage1(selectedAttack.minDamage, selectedAttack.maxDamage);

        cout << "\n" << myPoke1.Name << " used " << selectedAttack.name << "!\n";
        cout << "It dealt " << playerDamage << " damage!\n";

      
        enemy1.Damage(playerDamage);
    }

   
    if (enemy1.HP <= 0) {
        cout << "\n" << enemy1.Name << " fainted!\n";
        cout << "Congratulations " << name << ", you WON the battle!\n";
        break; 
    }

   
    int enemyDamage = 0;
    string enemyAttackName = enemy1.pickattack(enemyDamage);

    cout << "\n" << enemy1.Name << " used " << enemyAttackName << "!\n";
    cout << "It dealt " << enemyDamage << " damage to " << myPoke1.Name << "!\n\n";

    //  damage to player
    myPoke1.Damage(enemyDamage);

    // Check if player fainted
    if (myPoke1.HP <= 0) {
        cout << myPoke1.Name << " fainted!\n";
        cout << "You ran out of usable Pokemon... Game Over!\n";
    }
}



 return 0;

}