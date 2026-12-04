#include <iostream>
using namespace std;

/*
objektorientētās programmēšanas līdzekļus un strukturējot programmu vismaz trīs
failos. Klases deklarāciju obligāti novietot atsevišķā hedera failā
(Linearavirkne.h). Visas metodes realizēt ārpus hedera faila – speciālā C++
failā (Linearavirkne.cpp). Funkcija main ievietojama vēl citā C++ failā
(main.cpp). Klases dati pēc noklusēšanas ir slēpti (private), bet metodes
atklātas (public). Klase Linearavirkne attēlo virkni, kuras n-tā locekļa
vērtības ir lineāri atkarīgas no dotiem veseliem skaitļiem a, b, c un d: V0=a;
V1=b; Vn= c*Vn-1 +d*Vn-2. Jārealizē metodes: virkne(n) - aprēķina n-to locekli,
print(n) – izdrukā n-to locekli.
*/

class Linearavirkne {
  int a, b, c, d;

public:
  Linearavirkne(int a, int b, int c, int d);
  ~Linearavirkne();
  int virkne(int n);
  void print(int n);
};
