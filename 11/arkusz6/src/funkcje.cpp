#include "funkcje.hpp"
#include <iostream>

double antidiagonal(double tab[4][4]) {
  double iloczynAnty = 1;
  int liczba;
  for (int i = 0; i < 4; i++) {
    iloczynAnty *= tab[i][3 - i];
  }
  return iloczynAnty;
}

// do naprawy mordzia
bool czyPoprawnie(int plansza[9][9]) {
  bool poprawnie = true;
  for (int wiersz = 0; wiersz < 9; wiersz++) {
    for (int kolumna = 0; kolumna < 9; kolumna++) {
      if (plansza[wiersz][kolumna] == 0)
        continue;
      // wiersz
      for (int i = 0; i < 9; i++)
        if (i != wiersz && plansza[i][kolumna] == plansza[wiersz][kolumna])
          poprawnie = false;

      // kolumna
      for (int i = 0; i < 9; i++)
        if (i != kolumna && plansza[wiersz][i] == plansza[wiersz][kolumna])
          poprawnie = false;
    }
  }
  return poprawnie;
}

void punktySidlowe(const int tab[4][4]) {
  bool czyJest = false;
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      int najmniejszy = 1000;
      int najwiekszy = 0;

      for (int wiersz = 0; wiersz < 4; wiersz++)
        if (najwiekszy < tab[wiersz][j])
          najwiekszy = tab[wiersz][j];

      for (int kolumna = 0; kolumna < 4; kolumna++)
        if (najmniejszy > tab[i][kolumna])
          najmniejszy = tab[i][kolumna];

      if (tab[i][j] == najwiekszy && tab[i][j] == najmniejszy) {
        std::cout << "(" << i << "," << j << "), wartosc: " << tab[i][j]
                  << std::endl;
        czyJest = true;
      }
    }
  }
  if (!czyJest)
    std::cout << "brak punktow siodlowych";
}
