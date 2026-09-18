// An illustration that C++ pointer arithmetic is the same as in C.
#include <iostream>
int main(void)
{
  int *p = new int[42];

  p[0] = 54;
  *(p + 1) = 9;
  *(p + 2) = 6;

  std::cout << p[0] << ", " << p[1] << ", " << p[2] << std::endl;

  return 0;
}
