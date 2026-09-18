// Integer overflow, which the standard calls "undefined behavior".
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n;

  /* A quiet integer overflow. */
  n = +2147483647;  /* 2**31 - 1 is the maximum for 32 bit signed integers **/
  print("n     = {:+d}\n", n);

  n++;
  print("n + 1 = {:+d}\n\n", n);

  /* A noisier integer overflow. */
  n = 4294967295;  /* 2**32 - 1 */
  print("As a signed int, 4294967295 = {} !\n", n);
 
  return 0;
}
