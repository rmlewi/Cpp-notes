// An illustration of a proper implementation of IEEE-754, unlike Python.

#include <print>
using std::print;

int main(void)
{
  double inf = 1.0/0.0;
  double nan = 0.0/0.0;

  print("Here is an Inf: {}\n", inf);
  print("Here is a  NaN: {}\n\n", nan);

  print("1/inf = {}\n", 1.0/inf);
  print("inf - inf = {}\n", inf - inf);

  if (nan != nan) {
    print("Yow!  nan != nan!\n");
  }

  return 0;
}
