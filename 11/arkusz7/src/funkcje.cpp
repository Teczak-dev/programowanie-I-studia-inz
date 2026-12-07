#include <algorithm>
#include <cstddef>
#include <iostream>

void statystyka(const double tab[], int rozmiar) {
  double najmniejsza = tab[0], najwieksza = tab[0];
  int mediana{};

  // posortowac
  double *tab_copy = new double[rozmiar]{};
  std::copy(tab, tab + rozmiar, tab_copy);
  std::sort(tab_copy, tab_copy + rozmiar);
  najmniejsza = tab_copy[0];
  najwieksza = tab_copy[rozmiar - 1];

  if (rozmiar % 2 == 0) {
    mediana = (tab_copy[rozmiar / 2] + tab_copy[rozmiar / 2 - 1]) / 2;
  } else
    mediana = tab_copy[rozmiar / 2];

  std::cout << "\nMinimum: " << najmniejsza << "\nMaksimum: " << najwieksza
            << "\nMediana: " << mediana << std::endl;

  delete[] tab_copy;
  tab_copy = nullptr;
}

void dodajElement(int *&tablica, int element, int &pojemnosc, int &rozmiar) {
  if (rozmiar == pojemnosc) {
    const int nowa_pojemnosc = pojemnosc * 2;
    int *nowa_tablica = new int[nowa_pojemnosc];
    std::copy(tablica, tablica + rozmiar, nowa_tablica);
    delete[] tablica;
    tablica = nowa_tablica;
    pojemnosc = nowa_pojemnosc;
  }

  tablica[rozmiar] = element;
  ++rozmiar;
}
