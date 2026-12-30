#pragma once
#include <random>

inline void mutate(double& spreadChance, double mutationChance, std::mt19937& gen){
  std::bernoulli_distribution mdist(mutationChance);
  std::uniform_real_distribution<double> dist(0, 1-spreadChance);

  if (mdist(gen)){
    spreadChance += dist(gen);
  }
}
