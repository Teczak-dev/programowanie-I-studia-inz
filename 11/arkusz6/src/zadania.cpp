#include "zadania.hpp"
#include "funkcje.hpp"
#include <iostream>
#include <ostream>
#include <random>

void zadanie3() {
  double tab[4][4];
  std::mt19937 dev;
  std::uniform_int_distribution<int> distribution(-4, 4);
  //  std::uniform_real_distribution<double> distribution(-4, 4);

  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      tab[i][j] = distribution(dev);
      std::cout << tab[i][j] << ", ";
    }
    std::cout << std::endl;
  }
  std::cout << "Wartość antyprzekątnej: " << antidiagonal(tab) << std::endl;
}

void zadanie4() {
  int plansza[9][9] = {{4, 9, 8, 2, 0, 3, 1, 0, 7}, {0, 0, 0, 5, 0, 8, 2, 0, 4},
                       {0, 7, 0, 4, 9, 0, 6, 0, 0}, {8, 0, 0, 4, 9, 0, 6, 0, 0},
                       {6, 0, 3, 0, 0, 0, 0, 0, 0}, {2, 0, 7, 0, 5, 9, 0, 3, 1},
                       {0, 6, 0, 0, 3, 0, 0, 2, 0}, {9, 8, 0, 1, 0, 0, 3, 0, 0},
                       {0, 2, 4, 7, 8, 0, 5, 1, 9}};
  if (czyPoprawnie(plansza))
    std::cout << "true";
  else
    std::cout << "false";
  std::cout << std::endl;
  for (int i = 0; i < 9; i++) {
    for (int j = 0; j < 9; j++) {
      std::cout << plansza[i][j] << ", ";
    }
    std::cout << std::endl;
  }
}

void zadanie10() {
  int macierz[4][4] = {{3, 1, 4, 2}, {5, 2, 6, 3}, {4, 0, 7, 2}, {8, 1, 9, 5}};
  int macierz2[4][4] = {{4, 4, 4, 4}, {4, 4, 4, 4}, {4, 4, 4, 4}, {4, 4, 4, 4}};
  punktySidlowe(macierz);
  std::cout << "==================================\n==========================="
               "=======\n";
  punktySidlowe(macierz2);
}
