#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
  int a = 9234;

  do {
    cout << "Ievadi a, kas ir naturāls skaitlis (a>0) -->";
    cin >> a;
  } while (a < 1);

  int first = a;
  int digit = 1;

  while (first > 9) {
    first /= 10;
    digit++;
  }

  int last = a % 10;
  int exp = 1;

  for (int i = 1; i < digit; i++)
    exp *= 10;

  a = a - last + first;                 // Nomaina pēdējo ciparu
  a = a - (first * exp) + (last * exp); // Nomaina pirmo ciparu
  cout << a;

  return 0;
}
