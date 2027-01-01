#pragma once
#include <vector>
#include <random>
#include <iostream>
#include <string>

std::vector<std::string> generateGrid(int height, int width, int& susceptible) {
    std::vector<std::string> grid(height, std::string(width, '0'));
    susceptible = height * width;
    return grid;
}

void implantSickCell(std::vector<std::string>& grid, int h, int w, std::mt19937& gen, int& susceptible, int& infected) {
  std::uniform_int_distribution<> height(0, h-1);
  std::uniform_int_distribution<> width(0, w-1);

  grid[height(gen)][width(gen)] = '#';
  susceptible--;
  infected++;

}

void printGrid(const std::vector<std::string>& grid, int h, int w) {
  for (int i = 0; i < h; i++) {
    for (int j = 0; j < w; j++) {
      char c = grid[i][j];
      if (c == '0')
        std::cout << "\033[33m" << c;  // yellow
      else if (c == '+')
        std::cout << "\033[32m" << c;  // green
      else if (c == '#')
        std::cout << "\033[31m" << c;  // red
      std::cout << " ";
    }
    std::cout << "\033[0m\n";          // reset at end of line
  }
}   
