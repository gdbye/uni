#include <iostream>
using namespace std;

/*******************
C8. Virkni a(1..n) sauc par zāģveida, ja jebkuriem trim blakusesošajiem
elementiem ir spēkā vai nu a(i-1)<a(i)>a(i+1) vai nu a(i-1)>a(i)<a(i+1). Dots
veselu skaitļu masīvs A(m). Noskaidrot garāko tajā sastopamo zāģveida virkni.
Izveidot un izmantot funkciju, kas nosaka masīvā sastopamās zāģveida virknes
garumu, sākot no elementa ar indeksu i.
Programmu izveidoja: Jānis Bašēns
Programma izveidota: 04/11/2026
********************/

/**************************************
int check(int a[], int n, int i);
Funkcija check(a, n, i)
  a[] - pārbaudāmais masīvs
  n   - masīva elementu skaits
  i   - indekss, no kura sākas pārbaude
Pārbauda, cik elementus gara zāģveida virkne sākas pozīcijā i.
Zāģveida virkne: katrs iekšējais elements a[j] ir vai nu
mazāks par abiem kaimiņiem (a[j-1] > a[j] < a[j+1]),
vai lielāks par abiem kaimiņiem (a[j-1] < a[j] > a[j+1]).
Ja ir palicis tikai 1 elements
vai pirmie divi elementi ir vienādi, tad atgriež 1.
Ja nē, tad atgriež zāģveida virknes garumu.
**************************************/

int check(int a[], int n, int i) {
  if (i == n - 1) // Atgriež 1 ja ir palicis tikai 1 elements.
    return 1;

  if (a[i] == a[i + 1]) // Atgriež 1 ja pirmie divi elementi ir vienādi.
    return 1;

  int length = 2; // Divi dažādi elementi jau ir zāģveida virkne.

  for (int j = i + 1; j < n - 1; j++) {
    if ((a[j - 1] > a[j] &&
         a[j] < a[j + 1]) || // Veic pārbaudi a(j-1)>a(j)<a(j+1).
        (a[j - 1] < a[j] &&
         a[j] > a[j + 1])) { // Veic pārbaudi a(j-1)<a(j)>a(j+1).
      length++;
    } else
      return length; // Atgriež garumu, kad beidzas zāģveida virkne.
  }
  return length;
}

/**************************************
int input(string jaut);
Funkcija input(jaut)
  Atgriež uzvednei jaut atbilstošu un korektu lietotāja ievadītu naturālu
skaitli.
**************************************/

int input(string jaut) {
  int n;
  do {
    cout << jaut << " Ievadiet naturālu skaitli n, n>=1==>";
    cin >> n;
    if (n < 1) {
      cout << "Kļūdaina vērtība. Jāievada naturalu skaitli, n>=1." << endl;
    }
  } while (n < 1);

  return n;
}

int main() {
  int *a;
  int n;
  int ok;
  int length, max_length;

  do {
    n = input("Ievadi masīva izmēru.");
    int *a = new int[n];

    for (int i = 0; i < n; i++)
      a[i] = input("Ievadi masīva elementu");

    max_length = 0;
    for (int i = 0; i < n; i++) {
      // Nosaka garumu zāģveida virknei, sākot no elementa ar indeksu i.
      length = check(a, n, i);

      if (max_length < length)
        max_length = length;
    }

    cout << "Garākā zāģveida virkne=>" << max_length << endl;

    delete[] a;

    cout << " Vai turpināt (1) vai beigt (0)?" << endl;
    cin >> ok;

  } while (ok == 1);

  return 0;
}

/******************************
  ievade                |  paredzamais rezultāts
------------------------------
  5  1 2 1 2 1          |  5
  9  1 3 1 5 5 2 6 1 7  |  5
  1  5                  |  1
  0  1  7               |  Kļūdaina vērtība. Jāievada naturalu skaitli, n>=1. 1
  -3  2  3 3           |  Kļūdaina vērtība. Jāievada naturalu skaitli, n>=1. 1
*******************************/
