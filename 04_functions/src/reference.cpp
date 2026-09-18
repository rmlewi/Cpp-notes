// An illustration of references in C++.
#include <print>
using std::print;

int main(void)
{
  int n;
  int &m = n;  // m is a reference to n.

  n = 42;  // Set n.
  print("at line {}, n = {}\n", __LINE__, n);  // __LINE__ is a preprocessor directive.

  m = 54;  // Set m, a reference to n, thereby changing m.
  print("at line {}, n = {}\n", __LINE__, n);
}
