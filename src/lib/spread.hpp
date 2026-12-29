#pragma once
#include "generator.hpp"
#include <vector>

void spreadInfection(std::vector<std::string>& grid, int h, int w){
    std::vector<std::string> next = grid;
    for (int i = 0; i < h; i++){
      for (int j = 0; j < w; j++){
        if (grid[i][j] == '#'){
          if (i > 0){
            next[i-1][j] = '#';
          }
          if (i + 1 < h){
            next[i+1][j] = '#';
          }
          if (j > 0){
            next[i][j-1] = '#';
          }
          if (j + 1 < w){
            next[i][j+1] = '#';
          }
        }
      }
    }

    grid = next;
}
