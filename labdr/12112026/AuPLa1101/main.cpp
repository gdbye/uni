#include "headers/Taisnsturis.h"
#include <iostream>
using namespace std;

int main() {
  Taisnsturis figura(14, 12);

  cout << "Platums: " << figura.getPlatums() << endl;
  cout << "Augstums: " << figura.getAugstums() << endl;
  cout << "Laukums:" << figura.laukums() << endl;

  Taisnsturis *dfigura;
  dfigura = new Taisnsturis(1.4, 1.6);

  cout << "Platums: " << dfigura->getPlatums() << endl;
  cout << "Augstums: " << dfigura->getAugstums() << endl;
  cout << "Laukums:" << dfigura->laukums() << endl;

  delete dfigura;

  return 0;
}
