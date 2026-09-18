#include <iostream>

int main(void)
{
  double x = 1.0e+308;
  double y = 1.0e-308;

  std::cout << x << " + " << x << " + " << x << " = " << (x + x + x) << '\n';
  std::cout << y << " / " << x << " = " << y/x;
  return 0;
}
