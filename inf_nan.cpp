#include <iostream>

int main(void)
{
  double inf = 1.0/0.0;
  double nan = 0.0/0.0;

  std::cout << "Here is an Inf: " << inf << std::endl;
  std::cout << "Here is a  NaN: " << nan << std::endl;

  std::cout << "1/inf = " << 1.0/inf << std::endl;
  std::cout << "inf - inf = " << (inf - inf) << std::endl;

  if (nan != nan) {
    std::cout << "Yow!  nan != nan!\n";
  }

  return 0;
}
