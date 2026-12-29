#pragma once
#include <vector>
#include <random>

std::vector<std::string> generate_grid(int height, int width) {
    std::vector<std::string> grid(height, std::string(width, '0'));

    // Generating the grid.
    // 0 means healthy cells, # means infected cells.

    for (int i = 0; i < height; i++){
        for (int j = 0; j < width; j++){
            grid[i][j] = '0';
        }
    }

    return grid;
}

void implantSickCell(std::vector<std::string>& grid, int h, int w) {
  std::random_device rd;
  std::mt19937 gen(rd()); 
  std::uniform_int_distribution<> height(0, h-1);
  std::uniform_int_distribution<> width(0, w-1);

  grid[height(gen)][width(gen)] = '#';
}

void printGrid(std::vector<std::string>& grid, int h, int w){
  for (int i = 0; i < h; i++){
    for (int j = 0; j < w; j++){
      std::cout << grid[i][j] << " ";
    }
    std::cout << "\n";
  }
}
