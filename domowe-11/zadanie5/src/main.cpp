#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

void atakZwykly(int &hp, int &hpPrzeciwnika) {
  (void)hp; // ucisza warning o nieuzywanym parametrze w Clang
  hpPrzeciwnika = max(0, hpPrzeciwnika - 15);
  cout << "Atak zwykly! 15 punktow obrazen." << endl;
}

void atakSilny(int &hp, int &hpPrzeciwnika) {
  (void)hp;
  hpPrzeciwnika = max(0, hpPrzeciwnika - 30);
  cout << "Atak silny! 30 punktow obrazen." << endl;
}

void leczenie(int &hp, int &hpPrzeciwnika) {
  (void)hpPrzeciwnika;
  hp = min(100, hp + 20);
  cout << "Leczenie! Przywrocono HP (maks. 100)." << endl;
}

void sprawdzKontratak(int akcjaIdx, int &hpAtakujacego, int hpBroniacego) {
  if (hpBroniacego <= 0)
    return;

  int szansa = 0;
  if (akcjaIdx == 0)
    szansa = 25;
  else if (akcjaIdx == 1)
    szansa = 50;

  if (szansa > 0 && (rand() % 100) < szansa) {
    hpAtakujacego = max(0, hpAtakujacego - 15);
    cout << "Kontratak! Atakujacy traci 15 HP." << endl;
  } else if (szansa > 0) {
    cout << "Przeciwnik nie wykonal kontrataku." << endl;
  }
}

void rysujPasek(const char *nazwa, int hp) {
  int kratki = hp / 5; // 20 kratek dla 100 HP
  cout << nazwa << ": [";
  for (int i = 0; i < 20; ++i) {
    cout << (i < kratki ? '#' : '-');
  }
  cout << "] " << hp << "/100 HP" << endl;
}

int main() {
  srand(static_cast<unsigned int>(time(nullptr)));

  int hpGracza = 100;
  int hpKomputera = 100;
  int runda = 1;

  void (*akcje[])(int &, int &) = {atakZwykly, atakSilny, leczenie};
  const char *nazwyAkcji[] = {"Atak zwykly", "Atak silny", "Leczenie"};

  cout << "==== ARENA RPG ====" << endl;

  while (hpGracza > 0 && hpKomputera > 0) {
    cout << "\n========== RUNDA " << runda << " ==========" << endl;
    rysujPasek("Gracz   ", hpGracza);
    rysujPasek("Komputer", hpKomputera);

    // Tura gracza
    int wybor = 0;
    cout << "\nTura gracza\n1. Atak zwykly\n2. Atak silny\n3. "
            "Leczenie\nWybierz akcje: ";
    cin >> wybor;

    while (wybor < 1 || wybor > 3) {
      cout << "Niepoprawny wybor (1-3): ";
      cin >> wybor;
    }

    int idxGracza = wybor - 1;
    akcje[idxGracza](hpGracza, hpKomputera);
    sprawdzKontratak(idxGracza, hpGracza, hpKomputera);

    if (hpGracza <= 0 || hpKomputera <= 0)
      break;

    // Tura komputera
    cout << "\nTura komputera" << endl;
    int idxKomp = rand() % 3;
    cout << "Komputer wybral: " << nazwyAkcji[idxKomp] << endl;
    akcje[idxKomp](hpKomputera, hpGracza);
    sprawdzKontratak(idxKomp, hpKomputera, hpGracza);

    runda++;
  }

  cout << "\n========== KONIEC WALKI ==========" << endl;
  rysujPasek("Gracz   ", hpGracza);
  rysujPasek("Komputer", hpKomputera);

  if (hpGracza > 0)
    cout << "Zwyciezyl Gracz!" << endl;
  else
    cout << "Zwyciezyl Komputer!" << endl;

  return 0;
}
