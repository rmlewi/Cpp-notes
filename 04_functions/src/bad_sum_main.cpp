#include <iostream>
#include <string>
#include "sum.hpp"

int main(int argc, char **argv)
{
  int n = 10;
  int i[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  float f[10] = {1.1, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0, 8.0, 9.0, 10.0};
  double d[10] = {1.1, 2.0, 3.0, 4.0, 5.0, 6.0, 7.0, 8.0, 9.0, 10.0};
  std::string s[4] = {"fee", "fie", "foe", "fum"};

  std::cout << sum(i, n) << std::endl;
  std::cout << sum(f, n) << std::endl;
  std::cout << sum(d, n) << std::endl;
  std::cout << sum(s, 4) << std::endl;    
  return 0;
}
