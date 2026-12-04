#include "headings/Triangle.h"
using namespace std;

int main() {
  Triangle t(3, 5, 7);
  t.change('d', 4);
  t.print();
  t.calculate();

  cout << endl;

  Triangle t2(1, 2, 5);
  t2.print();
  t2.calculate();

  cout << endl;

  Triangle t3(3, 4, 5);
  t3.change('A', -1);
  t3.print();
  t3.calculate();

  return 0;
}
/******************************
 ievade                 |  paredzamais rezultāts
 -----------------------|--------------------------------
 3 5 7                  |  3 5 7
 a 2                    |  Nepareizs malas nosaukums!
                        |  A mala = 5
                        |  B mala = 4
                        |  C mala = 5
                        |  Mediana A --> 5.89491
                        |  Mediana B --> 4.7697
                        |  Mediana C --> 2.17945
                        |  Šaurleņķa trissturis

 1 2 5                  |  Ievaditie garumi neveido trissturi!
                        |  Tiek iestatiti noklusetie garumi: 3, 4, 5.
                        |  A mala --> 3
                        |  B mala --> 4
                        |  C mala --> 5
                        |  Mediana A --> 4.272
                        |  Mediana B --> 3.60555
                        |  Mediana C --> 2.5
                        |  Taisnleņķa trīsstūris
                        |


 3 4 5                  |  3 4 5
 a -1                   |  Sadas izmainas neveido trissturi!
                        |  Tiek atjaunotas ieprieksejas
                        |  malu vertibas.
                        |  A mala --> 2
                        |  B mala --> 4
                        |  C mala --> 5
                        | Mediana A --> 4.41588
                        | Mediana B --> 3.24037
                        | Mediana C --> 1.93649
                        | Platleņķa trīsstūris


 ******************************/
