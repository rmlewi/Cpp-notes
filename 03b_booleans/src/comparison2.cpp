// One of my favorite C/C++ features, the ternary ?:, also known as the conditional expression.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  print("{}\n", (42 < 54) ? "true" : "false");
  print("{}\n", (42 <= 54) ? "true" : "false");
  print("{}\n", (42 == 54) ? "true" : "false");
  print("{}\n", (42 != 54) ? "true" : "false");
  print("{}\n", (42 >= 54) ? "true" : "false");
  print("{}\n", (42 > 54) ? "true" : "false");    

  return 0;
}
