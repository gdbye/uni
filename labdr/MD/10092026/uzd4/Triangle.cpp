#include "headings/Triangle.h"
#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;

/*******************
D8. Izveidot klasi "Trīsstūris" - Triangle, kurā tiek glabāti trīs skaitļi -
trīsstūra malu garumi. Klasei izveidot šādas metodes:
(1) konstruktors, ar kuru tiek padotas sākotnējās vērtības,
(2) destruktors, kurš paziņo par objekta likvidēšanu,
(3) metode "Mainīt" - change, kas izmaina norādītās malas garumu par
    attiecīgo daudzumu (nevis nomaina),
(4) metode "Drukāt" - print, kas izdrukā uz ekrāna malu garumus,
(5) metode "Aprēķināt" - calculate, kas izdrukā trīsstūra mediānu garumus
    un noskaidro trīsstūra tipu: šaurleņķa, taisnleņķa vai platleņķa.

Programmu izveidoja: Jānis Bašēns
Programma izveidota: 21-11-2026
********************/

/**************************************
Triangle::Triangle(float a, float b, fl*oat c);
Konstruktors Triangle(a, b, c)
  a - trīsstūra pirmās malas sākotnējais garums,
  b - trīsstūra otrās malas sākotnējais garums,
  c - trīsstūra trešās malas sākotnējais garums.

Piešķir trīsstūra malām sākotnējās vērtības.
Izmanto metodi isTriangle(), lai pārbaudītu, vai
ievadītie malu garumi veido trīsstūri.

Ja ievadītie garumi neveido trīsstūri, izvada
kļūdas paziņojumu un malu garumiem piešķir
noklusētās vērtības: 3, 4 un 5.
**************************************/

Triangle::Triangle(float a, float b, float c) {
  this->a = a;
  this->b = b;
  this->c = c;

  if (!isTriangle()) {
    cout << "Ievadītie garumi neveido trīsstūri!" << endl;
    cout << "Tiek iestatiti noklusētie garumi: 3, 4, 5." << endl;

    this->a = 3;
    this->b = 4;
    this->c = 5;
  }
}

/**************************************
Triangle::~Triangle();
Destruktors Triangle()
  Paziņo par objekta likvidēšanu un izdrukā atbrīvoto adresi.
**************************************/

Triangle::~Triangle() { cout << "Objekts: " << this << " dzēsts." << endl; }

/**************************************
void Triangle::print();
Funkcija print()
  Izdrukā uz ekrāna visas trīsstūra malu garumu vērtības.
**************************************/

void Triangle::print() {
  cout << "A mala --> " << a << endl;
  cout << "B mala --> " << b << endl;
  cout << "C mala --> " << c << endl;
}

/**************************************
 void Triangle::cha*nge(char mala, float value);
 Funkcija change(mala, value)
   mala  - norāda, kuru trīsstūra malu mainīt (a, b vai c),
   value - skaitlis, par kuru jāizmaina attiecīgās malas garums.

 Palielina vai samazina norādītās malas garumu par value.
 Pēc izmaiņām pārbauda, vai malu garumi joprojām veido
 trīsstūri, izmantojot metodi isTriangle().

 Ja izmaiņu rezultātā neveidojas trīsstūris, atjauno
 iepriekšējās malu garumu vērtības.

 Ja norādīts nepareizs malas nosaukums, izvada
 kļūdas paziņojumu.
**************************************/

void Triangle::change(char mala, float value) {
  mala = (char)tolower(mala);

  // Saglabā iepriekšējās vērtības.
  float oldA = a, oldB = b, oldC = c;

  if (mala == 'a') {
    a += value;
  } else if (mala == 'b') {
    b += value;
  } else if (mala == 'c') {
    c += value;
  } else {
    cout << "Nepareizs malas nosaukums!" << endl;
    return;
  }

  // Pārbauda, vai pēc izmaiņām joprojām veidojas trīsstūris.
  if (!isTriangle()) {
    cout << "Sadas izmainas neveido trissturi!" << endl;
    cout << "Tiek atjaunotas ieprieksejas malu vertibas." << endl;

    a = oldA;
    b = oldB;
    c = oldC;
  }
}

/**************************************
void Triangle::calculate();
Funkcija calculate()
Aprēķina un izdrukā trīsstūra trīs mediānu garumus:
  ma - mediāna pret malu a,
  mb - mediāna pret malu b,
  mc - mediāna pret malu c.

Pēc tam sakārto trīsstūra malas augošā secībā un nosaka
trīsstūra tipu:
  šaurleņķa,
  taisnleņķa,
  platleņķa.
**************************************/

void Triangle::calculate() {

  // Aprēķina trīsstūra mediānu garumus.
  float ma = 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
  float mb = 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
  float mc = 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);

  // Izdrukā aprēķinātos mediānu garumus.
  cout << "Mediana A --> " << ma << endl;
  cout << "Mediana B --> " << mb << endl;
  cout << "Mediana C --> " << mc << endl;

  // Saglabā malu garumus atsevišķos mainīgajos, lai nemainītu sākotnējās objekta malu vērtības.
  float x = a, y = b, z = c;

  // Sakārto malas augošā secībā.
  if (x > y)
    swap(x, y);
  if (y > z)
    swap(y, z);
  if (x > y)
    swap(x, y);

  if (x * x + y * y == z * z) { // Pārbauda, vai trīsstūris ir taisnleņķa.
    cout << "Taisnleņķa trīsstūris" << endl;
  }  else if (x * x + y * y > z * z) {// Pārbauda, vai trīsstūris ir šaurleņķa.
    cout << "šaurleņķa trīsstūris" << endl;
  }
  else { // Ja nav izpildījies neviens iepriekšējais nosacījums, trīsstūris ir platleņķa.
    cout << "Platleņķa trīsstūris" << endl;
  }
}
/**************************************
 bool Triangle::isTriangle();           *
 Funkcija isTriangle()

 Pārbauda, vai trīs pašreizējie trīsstūra malu garumi
 veido derīgu trīsstūri.

 Vispirms saglabā malu garumus atsevišķos mainīgajos
 un sakārto tos augošā secībā.

 Pārbauda trīsstūra nevienādību:
 visām malām jābūt lielākām par nulli;
 divu īsāko malu summai jābūt lielākai par
 garāko malu.

 Atgriež:
   true  - ja malu garumi veido trīsstūri;
   false - ja malu garumi neveido trīsstūri.
 **************************************/
bool Triangle::isTriangle() {
  float x = a, y = b, z = c;

  // Sakārto malas augošā secībā. x < y < z
  if (x > y)
    swap(x, y);
  if (y > z)
    swap(y, z);
  if (x > y)
    swap(x, y);

  // Pārbauda, vai malas veido trīsstūri.
  return (x > 0 && x + y > z);
}
