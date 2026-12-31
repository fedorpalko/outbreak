/*
This is the main entry point for the outbreak simulator.
I would like to extend my gratitude to the following people
for making this project possible:

- Dario Amodei and the entire company of Anthropic for building
Claude, which I used to learn how to program in C++ and how
to code in general by using e-books written by Claude. 
- My parents for supporting me in my endeavors and encouraging me to
pursue my interests in programming and computer science.

Jokes aside (The above statements are true, but this
is not an awards acceptance speech), I hope this
project reaches someone who would like to use it.
*/

// THE FOLLOWING PROJECT IS UNDER CONSTRUCTION
// THIS IS A SIMPLE VERSION

#include "lib/generator.hpp"
#include "lib/spread.hpp"
#include "lib/virus.hpp"
#include <iostream>
#include <random>
#include <thread>
#include <chrono>

int main() {
  
    // Spreads
    int spreads;
    std::cout << "Enter amount of spreads (occurrences, where an infection spreads): ";
    if (!(std::cin >> spreads) || spreads < 1){
      std::cout << "\nYou need to run the simulation at least once. Aborting simulation...";
      return 1;
    }

    // Spread chance
    double spreadChance;
    std::cout << "Enter the chance of the infection spreading (0.0 - 1.0): ";
    if (!(std::cin >> spreadChance) || spreadChance < 0 || spreadChance > 1){
      std::cout << "\nThe chance must be between 0-1. Aborting simulation...";
      return 1;
    }

    // Mutation chance
    double mutationChance;
    std::cout << "Enter the chance of a virus mutating before each spread (0.0 - 1.0): ";
    if (!(std::cin >> mutationChance) || mutationChance < 0 || mutationChance > 1){
      std::cout << "\nThe mutation chance must be between 0-1. Aborting simulation...";
      return 1;
    }

    // Treatability
    double treatability;
    std::cout << "Enter the treatability level, the higher, the easier it is to treat (0.0 - 1.0): ";
    if (!(std::cin >> treatability) || treatability < 0 || treatability > 1){
      std::cout << "\nThe treatability must be between 0-1. Aborting simulation...";
      return 1;
    }

    // Grid data
    int h, w;
    std::cout << "Enter the height and width of the grid (space-separated): ";
    if (!(std::cin >> h >> w) || h < 1 || w < 1){
      std::cout << "\nHeight and width must be above 0. Aborting simulation...";
      return 1;
    }

    // Simulation speed;
    double ss;
    std::cout << "Enter the simulation advance speed in seconds (the time which the program sleeps before printing out the next day's grid, it can be decimal!): ";
    if (!(std::cin >> ss) || ss <= 0){
      std::cout << "\nThe simulation speed has to be more than zero.";
      return 1;
    }

    // Randomness (DO NOT DELETE)
    std::random_device rd;
    std::mt19937 gen(rd());

    /*
    Simulation init...
    */
    std::cout << "Generating grid..." << "\n";
    std::vector<std::string> grid = generateGrid(h, w);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << "Implanting the first sick cell..." << "\n";
    implantSickCell(grid, h, w, gen);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    printGrid(grid, h, w);

    /*
    Core simulation flow
    */
    std::cout << "Running infection spreading simulation for " << spreads << " spreads... (HIT CTRL+C TO STOP IN CASE OF EMERGENCY)" << "\n";
    for (int i = 0; i < spreads; i++){
      std::this_thread::sleep_for(std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::duration<double>(ss)));
      for (int x = 0; x < 10000; x++){
        std::cout << "\n";
      }
      std::cout << "Spread " << i+1 << ":" << "\n";
      mutate(spreadChance, mutationChance, treatability, gen);
      spreadInfection(grid, h, w, spreadChance, gen); 
      printGrid(grid, h, w);

      if (i > 0){
        runRecoveryCycle(grid, treatability, h, w, gen);
      }
    }

    int healthy = 0;
    int infected = 0;
    int recovered = 0;

    for (int i = 0; i < h; i++){
      for (int j = 0; j < w; j++){
        if (grid[i][j] == '0'){
          healthy++;
        }
        else if (grid[i][j] == '#'){
          infected++;
        }
        else if (grid[i][j] == '+'){
          recovered++;
        }
      }
    }

    std::cout << "\nInfected: " << infected << "\n";
    std::cout << "Recovered: " << recovered << "\n";
    std::cout << "Unexposed: " << healthy << "\n";
    
    return 0;
}
