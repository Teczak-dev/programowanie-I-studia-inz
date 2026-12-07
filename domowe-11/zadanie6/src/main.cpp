#include <cmath>
#include <iostream>

using namespace std;

double euklidesowa(double x1, double y1, double x2, double y2) {
  double dx = x1 - x2;
  double dy = y1 - y2;
  return sqrt(dx * dx + dy * dy);
}

double manhattan(double x1, double y1, double x2, double y2) {
  return fabs(x1 - x2) + fabs(y1 - y2);
}

int klasyfikuj(const double X[], const double Y[], const int etykiety[], int n,
               double x, double y,
               double (*metryka)(double, double, double, double)) {
  int minIdx = 0;
  double minOdl = metryka(X[0], Y[0], x, y);

  for (int i = 1; i < n; ++i) {
    double odl = metryka(X[i], Y[i], x, y);
    // Ostra nierownosc (<) gwarantuje, ze przy remisie zostaje mniejszy indeks
    if (odl < minOdl) {
      minOdl = odl;
      minIdx = i;
    }
  }

  return etykiety[minIdx];
}

int main() {
  // Zbior treningowy: A(3,0)->0, B(2,2)->1, C(5,5)->1, D(6,6)->0
  const int N = 4;
  double X[N] = {3.0, 2.0, 5.0, 6.0};
  double Y[N] = {0.0, 2.0, 5.0, 6.0};
  int etykiety[N] = {0, 1, 1, 0};

  // Punkty testowe Q1..Q4
  const int M = 4;
  double qX[M] = {0.0, 2.0, 5.8, 5.5};
  double qY[M] = {0.0, 1.5, 5.8, 5.5};

  double (*metryki[])(double, double, double, double) = {euklidesowa,
                                                         manhattan};

  cout << "Punkt\t| Euklidesowa | Manhattan" << endl;
  cout << "--------+-------------+----------" << endl;

  for (int i = 0; i < M; ++i) {
    int klasaE = klasyfikuj(X, Y, etykiety, N, qX[i], qY[i], metryki[0]);
    int klasaM = klasyfikuj(X, Y, etykiety, N, qX[i], qY[i], metryki[1]);

    cout << "Q" << (i + 1) << " (" << qX[i] << ", " << qY[i] << ")\t|      "
         << klasaE << "      |     " << klasaM << endl;
  }

  return 0;
}
