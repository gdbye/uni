#include "header/darray.h"
using namespace std;

int main() {
  Darray arr(5);
  arr.fill_array();
  arr.print_array();
  cout << arr.array_avg();
}
