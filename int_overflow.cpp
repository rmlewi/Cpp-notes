#include <iostream>

int main(int argc, char **argv)
{
  int n;

  /* A quiet integer overflow. */
  n = +2147483647;  /* 2**31 - 1 is the maximum for 32 bit signed integers **/
  std::cout << "n     = +" << n << std::endl;

  n = n + 1;
  std::cout << "n + 1 = " << n << std::endl;  

  /* A noisier integer overflow. */
  n = 4294967295;  /* 2**32 - 1 */
  std::cout << "As a signed int, 4294967295 = " << n << std::endl;
 
  return 0;
}
