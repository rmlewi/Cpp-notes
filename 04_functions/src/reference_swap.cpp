// Use of references to implement a swap function.
#include <print>
using std::print;

void swap(int &x, int &y)
{
    float t;
    t = x;
    x = y;
    y = t;
}

int main(void)
{
  int m = 42, n = 54;
  print("at line {}, m = {}, n = {}\n", __LINE__, m, n);
  swap(m, n);
  print("at line {}, m = {}, n = {}\n", __LINE__, m, n);
}
