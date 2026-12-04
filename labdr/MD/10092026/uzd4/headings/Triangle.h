#include <iostream>
using namespace std;

/*
D8. Izveidot klasi "Trīsstūris" - Triangle, kurā tiek glabāti trīs skaitļi -
trīsstūra malu garumi. Klasei izveidot šādas metodes:
(1) konstruktors, ar kurutiek padotas sākotnējās vērtības,
(2) destruktors, kurš paziņo par objekta likvidēšanu,
(3) metode "Mainīt" - change ar trīs parametriem, kas izmaina malu
  garumu vērtības par attiecīgo daudzumu (nevis nomaina),
(4) metode "Drukāt" - print, kas izdrukā uz ekrāna malu garumus,
(5) metode "Aprēķināt" - calculate, kas izdrukā trīsstūra mediānu garumus un
  noskaidro trīsstūra tipu: šaurleņķa, taisnleņķa vai platleņķa.
*/

class Triangle {
public:
  Triangle(float a, float b, float c);
  ~Triangle();
  void change(char mala, float value);
  void print();
  void calculate();

private:
  bool isTriangle();
  float a;
  float b;
  float c;
};
