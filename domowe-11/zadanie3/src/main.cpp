#include <cctype>
#include <cstring>
#include <iostream>

using namespace std;

int leksykograficznie(const char *s, const char *t) {
  int i = 0;
  while (s[i] != '\0' && t[i] != '\0') {
    char c1 = static_cast<char>(tolower(static_cast<unsigned char>(s[i])));
    char c2 = static_cast<char>(tolower(static_cast<unsigned char>(t[i])));
    if (c1 < c2)
      return -1;
    if (c1 > c2)
      return 1;
    i++;
  }
  if (s[i] == '\0' && t[i] == '\0')
    return 0;
  return (s[i] == '\0') ? -1 : 1;
}

int poDlugosci(const char *s, const char *t) {
  size_t lenS = strlen(s);
  size_t lenT = strlen(t);
  if (lenS < lenT)
    return -1;
  if (lenS > lenT)
    return 1;
  return 0;
}

int policzDuze(const char *str) {
  int licznik = 0;
  for (int i = 0; str[i] != '\0'; ++i) {
    if (isupper(static_cast<unsigned char>(str[i]))) {
      licznik++;
    }
  }
  return licznik;
}

int poDuzychLiterach(const char *s, const char *t) {
  int d1 = policzDuze(s);
  int d2 = policzDuze(t);
  if (d1 < d2)
    return -1;
  if (d1 > d2)
    return 1;
  return 0;
}

int komparator(const char *s1, const char *s2,
               int (*fun)(const char *, const char *)) {
  return fun(s1, s2);
}

int main() {
  const int MAX_LEN = 256;
  char s1[MAX_LEN], s2[MAX_LEN];

  cout << "Podaj pierwszy napis: ";
  cin.getline(s1, MAX_LEN);
  cout << "Podaj drugi napis: ";
  cin.getline(s2, MAX_LEN);

  int (*kryteria[])(const char *, const char *) = {
      leksykograficznie, poDlugosci, poDuzychLiterach};

  int wybor;
  cout << "\nWybierz kryterium:\n0 - leksykograficznie\n1 - po dlugosci\n2 - "
          "po liczbie duzych liter\nWybor: ";
  cin >> wybor;

  if (wybor < 0 || wybor > 2) {
    cout << "Niepoprawny wybor." << endl;
    return 1;
  }

  int wynik = komparator(s1, s2, kryteria[wybor]);
  cout << "Wynik porownania: " << wynik << " (";
  if (wynik == -1)
    cout << "s1 poprzedza s2";
  else if (wynik == 0)
    cout << "napisy rownowazne";
  else
    cout << "s1 nastepuje po s2";
  cout << ")" << endl;

  return 0;
}
