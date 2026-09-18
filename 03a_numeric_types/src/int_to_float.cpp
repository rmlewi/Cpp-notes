// Conversion from integer to floating point.

#include <print>
using std::print;

float foo(const int n)
{
  float x;
  x = n;
  return x;
}

int main(void)
{
  long int n = (1 << 24);  // n = 2*24.
  print("int: {} = float: {:.1f}\n", n, foo(n));
  n++;
  print("int: {} = float: {:.1f}\n", n, foo(n));
  return 0;
}
