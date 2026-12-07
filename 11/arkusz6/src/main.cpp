#include "zadania.hpp"
#include <iostream>

std::string pobierzWartosc(const std::string &komunikat) {
  std::string wartosc;
  std::cout << komunikat;
  std::cin >> wartosc;
  return wartosc;
}

int main() {
  int w = std::stoi(pobierzWartosc("Wybierz zadanie (3, 4, 10)\n: "));
  switch (w) {
  case 3:
    zadanie3();
    break;
  case 4:
    zadanie4();
    break;
  case 10:
    zadanie10();
    break;
  default:
    break;
  }
  return 0;
}
