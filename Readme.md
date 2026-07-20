🎮 Pokémon Kanto Expedition Game
A C++ command-line turn-based battle game where you explore Kanto's wild routes, pick a starter Pokémon, and battle Legendary Bird Pokémon!

📑 Table of Contents
Features

Project Structure

How to Build & Run

How to Play

Game Mechanics

✨ Features
Narrative Intro: Interactive dialog with Professor Oak.

Starter Selection: Choose between Charizard, Venusaur, or Blastoise.

Route Exploration: Choose a destination to encounter distinct Legendary Birds:

🏝️ Seafoam Islands → Articuno

⚡ Power Plant → Zapdos

🌋 Victory Road → Moltres

Turn-Based Battle System:

Dynamic move sets with minimum and maximum damage ranges.

Real-time HP tracking.

Random AI attack selection for wild Legendary Pokémon.

Turn validation and knockout checks.

📁 Project Structure
Plaintext
├── main.cpp         # Main game loop, dialogue, and fight sequence logic
├── Pokemon.h        # Class & Struct definitions (Pokemon, Attack, Mypoke, Enemy)
├── Pokemon.cpp      # Implementation of damage logic and AI move selection
└── README.md        # Project documentation
🛠️ How to Build & Run
Prerequisites
You need a C++ compiler supporting C++11 or higher (e.g., g++ or clang++).

Compilation
Open your terminal/command prompt in the project directory and run:

Bash
g++ -std=c++11 main.cpp Pokemon.cpp -o PokemonBattle
Execution
Run the compiled output:

Linux / macOS:

Bash
./PokemonBattle
Windows (Command Prompt / PowerShell):

DOS
PokemonBattle.exe
🎮 How to Play
Press ENTER to navigate through Professor Oak's introductory dialogue.

Enter your Trainer Name when prompted.

Select your starter Pokémon by typing 1, 2, or 3.

Choose a location to explore.

In battle:

Select an attack by typing its corresponding number (1–4).

Reduce the enemy Legendary Pokémon's HP to 0 before yours reaches 0 to win!