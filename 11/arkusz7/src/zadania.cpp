#include "funkcje.hpp"
#include <iostream>
#include <iterator>

void zadanie1() {
  int n{};
  std::cout << "Podaj liczbe elementow: ";
  std::cin >> n;

  double *tablica = new double[n]{};

  for (size_t i = 0; i < n; i++) {
    int liczba{};
    std::cout << "tab[" << i << "]: ";
    std::cin >> liczba;
    tablica[i] = liczba;
  }

  statystyka(tablica, n);

  delete[] tablica;
  tablica = nullptr;
}

void zadanie2() {
  int pojemnosc = 2;
  int rozmiar = 0;
  int *tablica = new int[pojemnosc];

  std::cout << "Podawaj liczby ( -1 konczy): ";
  int wybor{};
  std::cin >> wybor;
  while (wybor != -1) {
    dodajElement(tablica, wybor, pojemnosc, rozmiar);
    std::cin >> wybor;
  }
  dodajElement(tablica, -1, pojemnosc, rozmiar);

  std::cout << "Zapisane elementy: ";
  for (int i = 0; i < rozmiar; i++) {
    std::cout << tablica[i] << " ";
  }
  std::cout << "\nRozmiar logiczny: " << rozmiar << std::endl;
  std::cout << "Pojemnosc: " << pojemnosc << std::endl;

  delete[] tablica;
}
