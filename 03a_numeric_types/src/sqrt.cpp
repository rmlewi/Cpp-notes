// An illustration of using the C++ constexpr evaluation procedure to compute
// sqrt(2) to at least six digits at compile time.  A peek at the assembly code
// will confirm sqrt(2) is being calculated by the compiler.

#include <iostream>

constexpr double my_abs(double a)
{
  return (a < 0.0) ? -a : a;
}

// Use the compiler to run Newton's method.
constexpr double sqrt(double a, double x)
{
  return my_abs(x - a/x) <= 1.0e-06 ? x : sqrt(a, 0.5*(x + a/x));
}

int main (int argc, char **argv)
{
  constexpr auto r = sqrt(2.0, 1/2.0);
  constexpr double sqrt2 = 1.41421356237309504880;  // For comparison.
  std::cout << r << std::endl;
  std::cout << sqrt2 << std::endl;  
  std::cout << r - sqrt2 << std::endl;
  return 0;
}
