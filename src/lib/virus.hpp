#pragma once
#include <random>

inline void mutate(double& spreadChance, double mutationChance, double& treatability, std::mt19937& gen){
  std::bernoulli_distribution mdist(mutationChance);
  std::uniform_real_distribution<double> dist(0, 1-spreadChance);
  std::uniform_real_distribution<double> tdist(0, treatability);

  if (mdist(gen)){
    spreadChance += dist(gen);
    treatability -= tdist(gen);
  }
}

void runRecoveryCycle(std::vector<std::string>& grid, double treatability, int h, int w, std::mt19937& gen){  
  for (int i = 0; i < h; i++){
    for (int j = 0; j < w; j++){
      if (grid[i][j] == '#'){
        std::bernoulli_distribution rdist(treatability);
        if (rdist(gen)){
          grid[i][j] = '+';
        }
      }
    }
  }
}
