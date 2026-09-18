// An illustration of using extern to access a global variable.
#include <stdio.h>

int __errorno__ = 0;  // Outside scope of any function and not static.

double my_sqrt(double x)
{
  double nan = 0.0/0.0;  // Yields not-a-number in IEEE 754 floating point.
  if (x < 0.0) {
    __errorno__ = 42;
    return nan;
  }
  else {
    return 54;
  }
}
