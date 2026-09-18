// Some boolean expression gotchas.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  float x = 42;

  print("x = {:.1f}\n", x);
  if (0 <= x <= 1) {
    print("whoa!  0 <= {:.1f} <= 1 evaluates to true!\n", x);
  }

  x = -1.0;
  print("x = {:.1f}\n", x);
  if ((0 <= x) <= 0.5) {
    print("ok!  (0 <= {:.1f}) <= 0.5 evaluates to true!\n", x);
  }

  return 0;
}
