#include <iostream>

using namespace std;

double kwadrat(double x) { return x * x; }
double szescian(double x) { return x * x * x; }
double odwrotnosc(double x) { return 1.0 / x; }
double znak(double x) {
  if (x > 0.0)
    return 1.0;
  if (x < 0.0)
    return -1.0;
  return 0.0;
}

void transformuj(const double dane[], double wyniki[], int n,
                 double (*fun)(double)) {
  for (int i = 0; i < n; ++i) {
    wyniki[i] = fun(dane[i]);
  }
}

int main() {
  int n;
  cout << "Podaj liczbe elementow tablicy: ";
  cin >> n;

  if (n <= 0)
    return 1;

  double *dane = new double[n];
  double *wyniki = new double[n];

  cout << "Podaj " << n << " liczb:" << endl;
  for (int i = 0; i < n; ++i) {
    cin >> dane[i];
  }

  double (*transformacje[])(double) = {kwadrat, szescian, odwrotnosc, znak};

  int wybor;
  cout << "\nWybierz transformacje:\n0 - kwadrat\n1 - szescian\n2 - "
          "odwrotnosc\n3 - znak\nWybor: ";
  cin >> wybor;

  if (wybor < 0 || wybor > 3) {
    cout << "Niepoprawny wybor!" << endl;
    delete[] dane;
    delete[] wyniki;
    return 1;
  }

  if (wybor == 2) {
    for (int i = 0; i < n; ++i) {
      if (dane[i] == 0.0) {
        cout << "Blad: w danych znajduje sie 0, nie mozna obliczyc odwrotnosci!"
             << endl;
        delete[] dane;
        delete[] wyniki;
        return 1;
      }
    }
  }

  transformuj(dane, wyniki, n, transformacje[wybor]);

  cout << "\nPrzed transformacja: ";
  for (int i = 0; i < n; ++i)
    cout << dane[i] << " ";

  cout << "\nWynik transformacji: ";
  for (int i = 0; i < n; ++i)
    cout << wyniki[i] << " ";
  cout << endl;

  delete[] dane;
  delete[] wyniki;

  return 0;
}
