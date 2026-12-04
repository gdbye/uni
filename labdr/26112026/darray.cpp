#include "header/darray.h"
using namespace std;

Darray::Darray(int n) { aa = new int[n]; }

Darray::~Darray() {
  delete[] aa;
  cout << this << " objekts tika izdēsts";
}

void Darray::print_array() {
  for (int i = 0; i < n; i++) {
    cout << aa[i];
  }
}

void Darray::fill_array() {
  for (int i = 0; i < n; i++) {
    cin >> aa[i];
  }
}

double Darray::array_avg() {
  double avg = 0;
  for (int i = 0; i < n; i++) {
    avg += aa[i];
  }
  return avg / n;
}
