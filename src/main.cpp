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

#include <bits/stdc++.h>
#include "lib/generator.hpp"
#include "lib/spread.hpp"
#include <iostream>
#include <thread>
#include <chrono>

int main() {
    int spreads;
    std::cout << "Enter amount of spreads (occurrences, where an infection spreads): ";
    std::cin >> spreads;
    if (spreads < 1){
      std::cout << "\nYou need to run the simulation at least once. Aborting simulation...";
    }
    int h, w;
    std::cout << "Enter the height and width of the grid (space-separated): ";
    std::cin >> h >> w;
    if (h < 1 || w < 1){
      std::cout << "\nHeight and weight must be above 0. Aborting simulation...";
    }
    else {
      std::cout << "Generating grid..." << "\n";
      std::vector<std::string> grid = generateGrid(h, w);
      std::this_thread::sleep_for(std::chrono::seconds(1));
      std::cout << "Implanting the first sick cell..." << "\n";
      implantSickCell(grid, h, w);
      std::this_thread::sleep_for(std::chrono::seconds(1));
      std::cout << "Running infection spreading simulation for " << spreads << " spreads..." << "\n";
      for (int i = 0; i < spreads; i++){
        spreadInfection(grid, h, w); 
      }
      std::this_thread::sleep_for(std::chrono::seconds(1));
      std::cout << "Printing the final result (# means sick cells, 0 means healthy)..." << "\n\n";
      std::this_thread::sleep_for(std::chrono::seconds(1));
      printGrid(grid, h, w);
    }
    return 0;
}
