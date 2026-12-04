#include "headers/Linearavirkne.h"
#include <iostream>
using namespace std;

Linearavirkne::Linearavirkne(int a, int b, int c, int d) {
  this->a = a;
  this->b = b;
  this->c = c;
  this->d = d;
};

Linearavirkne::~Linearavirkne() {
  cout << "Objekts " << this << " dzēsts " << endl;
}

int Linearavirkne::virkne(int n) {
  if (n == 0)
    return a;
  if (n == 1)
    return b;
  return c * virkne(n - 1) + d * virkne(n - 2);
}
void Linearavirkne::print(int n) { cout << virkne(n) << endl; }
