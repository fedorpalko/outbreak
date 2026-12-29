#pragma once
#include <random>

inline void mutate(double& spreadChance){
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_real_distribution<double> dist(0, 1-spreadChance);

  spreadChance += dist(gen);
}
