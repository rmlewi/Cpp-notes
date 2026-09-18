// More examples of for statements.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int i;

  for (i = 42; i < 54; i++) {  /* Suffix ++. */
    print("{} ", i);
  }
  print("\n");

  for (i = 42; i < 54; ++i) {  /* Prefix ++. */
    print("{} ", i);
  }
  print("\n");

  return 0;
}
