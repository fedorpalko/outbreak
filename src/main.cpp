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

int main(int argc, char* argv[]) {
  
    int spreads;
    double spreadChance;
    double mutationChance;
    double treatability;
    int h, w;
    double ss;
    int susceptible = 0, infected = 0, recovered = 0;

    for (int i = 1; i < argc; i++){
      std::string arg = argv[i];
      if (arg == "-s" || arg == "--spreads"){
        if (i + 1 < argc){
          spreads = std::stoi(argv[i + 1]);
          i++;
        }
      }
      else if (arg == "-sc" || arg == "--spread-chance"){
        if (i + 1 < argc){
          spreadChance = std::stod(argv[i + 1]);
          i++;
        }

      }
      else if (arg == "-mc" || arg == "--mutation-chance"){
        if (i + 1 < argc){
          mutationChance = std::stod(argv[i + 1]);
          i++;
        }
      }
      else if (arg == "-t" || arg == "--treatability"){
        if (i + 1 < argc){
          treatability = std::stod(argv[i + 1]);
          i++;
        }
      }
      else if (arg == "-h" || arg == "--height"){
        if (i + 1 < argc){
          h = std::stoi(argv[i + 1]);
          i++;
        }
      }
      else if (arg == "-w" || arg == "--width"){
        if (i + 1 < argc){
          w = std::stoi(argv[i + 1]);
          i++;
        }
      }
      else if (arg == "-ss" || arg == "--simulation-speed"){
        if (i + 1 < argc){
          ss = std::stod(argv[i + 1]);
          i++;
        }
      }
    }


    // Randomness (DO NOT DELETE)
    std::random_device rd;
    std::mt19937 gen(rd());

    /*
    Simulation init...
    */
    std::cout << "Initializing simulation for " << spreads;
    std::cout <<  " spreads with a spread chance of " << spreadChance;
    std::cout << ", a mutation chance of " << mutationChance;
    std::cout << ", a treatability of " << treatability;
    std::cout << ", a grid sized " << h << "x" << w;
    std::cout << ", and a simulation speed of " << ss << " seconds per spread..." << "\n";
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << "Simulation initialized." << "\n";
    std::cout << "Generating grid..." << "\n";
    std::vector<std::string> grid = generateGrid(h, w, susceptible);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << "Implanting the first sick cell..." << "\n";
    implantSickCell(grid, h, w, gen, susceptible, infected);
    std::this_thread::sleep_for(std::chrono::seconds(1));
    printGrid(grid, h, w);

    /*
    Core simulation flow
    */
    std::cout << "Running infection spreading simulation for " << spreads << " spreads... (HIT CTRL+C TO STOP IN CASE OF EMERGENCY)" << "\n";
    for (int i = 0; i < spreads; i++){
      std::this_thread::sleep_for(std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::duration<double>(ss)));
      std::cout << "\033[2J"; // clear screen
      std::cout << "\033[H";  // move cursor to top left
      std::cout << "\033[K"; // clear line"
      std::cout << "Spread " << i+1 << ":" << "\n";
      mutate(spreadChance, mutationChance, treatability, gen);
      spreadInfection(grid, h, w, spreadChance, gen, susceptible, infected); 
      

      if (i > 0){
        runRecoveryCycle(grid, treatability, h, w, gen, recovered, infected);
      }

      printGrid(grid, h, w);

      if (infected == 0 || infected == h*w || susceptible == 0){
        std::cout << "Simulation ended early due to no more infected cells or all cells being infected or for no more possible hosts existing." << "\n";
        break;
      }
    }

    std::cout << "\nSusceptible: " << susceptible << "\n";
    std::cout << "Infected: " << infected << "\n";
    std::cout << "Recovered: " << recovered << "\n";
    
    return 0;
}
