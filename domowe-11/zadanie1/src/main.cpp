#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

double f1(double x) { return x * x - 9.0; }
double f2(double x) { return sin(x); }
double f3(double x) { return x * x * x + 6.0 * x * x - 144.0 * x + 256.0; }

double bisekcja(double (*fun)(double), double e, double a, double b) {
  if (fun(a) == 0.0)
    return a;
  if (fun(b) == 0.0)
    return b;

  if (fun(a) * fun(b) >= 0.0) {
    cerr << "Blad: funkcja nie zmienia znaku na koncach przedzialu!" << endl;
    return NAN;
  }

  while (b - a >= 2.0 * e) {
    double m = (a + b) / 2.0;
    if (fun(m) == 0.0) {
      return m;
    }
    if (fun(a) * fun(m) < 0.0) {
      b = m;
    } else {
      a = m;
    }
  }

  return (a + b) / 2.0;
}

int main() {
  double (*funkcje[])(double) = {f1, f2, f3};
  const char *wzory[] = {"x^2 - 9", "sin(x)", "x^3 + 6x^2 - 144x + 256"};
  double lewe[] = {0.0, 1.0, 5.0};
  double prawe[] = {5.0, 5.0, 20.0};
  double dokladne[] = {3.0, M_PI, 8.0};
  double dokladnosci[] = {0.1, 0.01, 0.001};

  cout << fixed << setprecision(6);

  for (int i = 0; i < 3; ++i) {
    cout << "=== Funkcja: f(x) = " << wzory[i] << " [" << lewe[i] << ", "
         << prawe[i] << "] ===" << endl;
    for (int j = 0; j < 3; ++j) {
      double wynik = bisekcja(funkcje[i], dokladnosci[j], lewe[i], prawe[i]);
      double blad = fabs(wynik - dokladne[i]);

      cout << "e = " << dokladnosci[j] << " | przyblizone: " << wynik
           << " | dokladne: " << dokladne[i] << " | blad: " << blad << endl;
    }
    cout << endl;
  }

  return 0;
}
