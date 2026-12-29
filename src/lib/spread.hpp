#pragma once
#include "generator.hpp"
#include <vector>
#include <random>

void spreadInfection(std::vector<std::string>& grid, int h, int w, double spreadChance){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::bernoulli_distribution dist(spreadChance);

    std::vector<std::string> next = grid;
    for (int i = 0; i < h; i++){
      for (int j = 0; j < w; j++){
        if (grid[i][j] == '#'){
          if (i > 0){
            if (dist(gen)){
              next[i-1][j] = '#';
            }
          }
          if (i + 1 < h){
            if (dist(gen)){
              next[i+1][j] = '#';
            }
          }
          if (j > 0){
            if (dist(gen)){
              next[i][j-1] = '#';
            }
          }
          if (j + 1 < w){
            if (dist(gen)){
              next[i][j+1] = '#';
            }
          }
        }
      }
    }

    grid = next;
}
