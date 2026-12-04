#include "headings/kvadrats.h"
#include <iostream>
using namespace std;

Kvadrats::Kvadrats(float malasGarums) {}

Kvadrats::Kvadrats(const Kvadrats &other) {}

Kvadrats::~Kvadrats() {}

float Kvadrats::laukums() { return a * a; }

void Kvadrats::mainit(float v) { malasGarums = v; }

void Kvadrats::drukat() {
  cout << malasGarums << "<-- Malas garums" << endl;
  cout << laukums() << "<-- Laukums" << endl;
}
