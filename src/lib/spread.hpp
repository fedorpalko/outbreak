#pragma once
#include "generator.hpp"
#include <vector>
#include <random>

void spreadInfection(std::vector<std::string>& grid, int h, int w, double spreadChance, std::mt19937& gen, int& susceptible, int& infected) {
    std::bernoulli_distribution dist(spreadChance);
    std::vector<std::string> next = grid;
    for (int i = 0; i < h; i++){
      for (int j = 0; j < w; j++){
        if (grid[i][j] == '#'){
          if (i > 0){
            if (dist(gen) && next[i-1][j] == '0'){
              next[i-1][j] = '#';
              infected++;
              susceptible--;
            }
          }
          if (i + 1 < h){
            if (dist(gen) && next[i+1][j] == '0'){
              next[i+1][j] = '#';
              infected++;
              susceptible--;
            }
          }
          if (j > 0){
            if (dist(gen) && next[i][j-1] == '0'){
              next[i][j-1] = '#';
              infected++;
              susceptible--;
            }
          }
          if (j + 1 < w){
            if (dist(gen) && next[i][j+1] == '0'){
              next[i][j+1] = '#';
              infected++;
              susceptible--;
            }
          }
        }
      }
    }

    grid = next;
}
