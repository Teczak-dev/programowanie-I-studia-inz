#include "zadania.hpp"
#include <iostream>

std::string pobierzWartosc(const std::string &komunikat) {
  std::string wartosc;
  std::cout << komunikat;
  std::cin >> wartosc;
  return wartosc;
}

int main() {
  zadanie2();
  return 0;
}
