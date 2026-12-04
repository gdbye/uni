#include "headers/Linearavirkne.h"
#include <iostream>
using namespace std;

int main() {

  Linearavirkne virkne(0, 1, 1, 1);
  cout << virkne.virkne(7) << endl; // 13
  virkne.print(10);                 // 55

  Linearavirkne *dvirkne;
  dvirkne = new Linearavirkne(0, 1, 1, 1);
  cout << dvirkne->virkne(5) << endl; // 5
  dvirkne->print(11);                 // 89

  delete dvirkne;
}
