// Lots of examples of boolean expressions.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  if (42 < 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  if (42 <= 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  if (42 == 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  if (42 != 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  if (42 >= 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  if (42 > 54) {
    print("true\n");
  }
  else {
    print("false\n");
  }

  return 0;
}
