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
#include <iostream>

int main() {
    int h, w;
    std::cout << "Enter the height and width of the grid (space-separated): ";
    std::cin >> h >> w;
    std::vector<std::string> grid = generate_grid(h, w);
    implantSickCell(grid, h, w);
    printGrid(grid, h, w);
    return 0;
}
