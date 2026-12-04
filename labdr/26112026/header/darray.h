#include <iostream>
using namespace std;
class Darray {
private:
  int n;
  int *aa;

public:
  Darray(int n);
  ~Darray();
  double array_avg();
  void print_array();
  void fill_array();
};
