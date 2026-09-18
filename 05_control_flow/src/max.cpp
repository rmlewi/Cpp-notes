// An illustration of the conditional statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int a = 42;
  int b = 54;
  int m;

  m = (a > b) ? a : b;
  print("max({}, {}) = {}\n", a, b, m);
  
  return 0;
}
