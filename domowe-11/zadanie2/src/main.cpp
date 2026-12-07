#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

double kwadrat(double x) { return x * x; }
double liniowa(double x) { return x; }

void rozniceFunkcji(double (*fun1)(double), double (*fun2)(double),
                    const double x[], double roznice[], int rozmiarTab) {
  for (int i = 0; i < rozmiarTab; ++i) {
    roznice[i] = fabs(fun1(x[i]) - fun2(x[i]));
  }
}

void testuj(double (*f1)(double), double (*f2)(double), const char *opis) {
  double a, b;
  int n;

  cout << "Podaj przedzial dla " << opis << ":" << endl;
  cout << "a: ";
  cin >> a;
  cout << "b: ";
  cin >> b;
  cout << "Na ile czesci podzielic przedzial: ";
  cin >> n;

  if (n <= 0) {
    cout << "Liczba czesci musi byc > 0!" << endl;
    return;
  }

  int rozmiar = n + 1;
  double *arg = new double[rozmiar];
  double *roznice = new double[rozmiar];

  double krok = (b - a) / n;
  for (int i = 0; i < rozmiar; ++i) {
    arg[i] = a + i * krok;
  }

  rozniceFunkcji(f1, f2, arg, roznice, rozmiar);

  cout << fixed << setprecision(5);
  for (int i = 0; i < rozmiar; ++i) {
    cout << "x = " << setw(8) << arg[i] << "   " << roznice[i] << endl;
  }
  cout << endl;

  delete[] arg;
  delete[] roznice;
}

int main() {
  testuj(sin, cos, "przykladu 1 (sin x vs cos x)");
  testuj(kwadrat, liniowa, "przykladu 2 (x^2 vs x)");
  return 0;
}
