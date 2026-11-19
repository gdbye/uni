#include <iostream>
using namespace std;

int v(int n) {
  if (n == 0)
    return 2;
  else if (n == 1)
    return 3;

  return (4 * (v(n - 1)) + 3 * (v(n - 2)));
}

int main(int argc, char *argv[]) {
  cout << v(0); // 2
  cout << v(1); // 3
  cout << v(2); // 18

  return 0;
}
