#include "headers/Taisnsturis.h"
#include <iostream>
using namespace std;

Taisnsturis::Taisnsturis(float platums, float augstums) {
  if (platums > 0)
    this->platums = platums;
  if (augstums > 0)
    this->augstums = augstums;
}

Taisnsturis::~Taisnsturis() {
  cout << "Objekts: " << this << " tiks iznīcināts\n";
}

void Taisnsturis::setPlatums(float platums) {
  if (platums > 0)
    this->platums = platums;
}

float Taisnsturis::getPlatums() { return platums; }

void Taisnsturis::setAugstums(float augstums) {
  if (augstums > 0)
    this->augstums = augstums;
}

float Taisnsturis::getAugstums() { return augstums; }

float Taisnsturis::laukums() { return platums * augstums; }
void Taisnsturis::print() {}
