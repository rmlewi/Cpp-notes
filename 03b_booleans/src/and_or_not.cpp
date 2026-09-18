// An illustration of AND and OR.
#include <print>
using std::print;

int main(void)
{
  print("{}\n", (42 < 54) && (42 > 9));
  print("{}\n", (42 < 9) || (42 < 54));
  print("{}\n", !(42 < 54));

  print("{}\n", (42 < 54) and (42 > 9));
  print("{}\n", (42 < 9) or (42 < 54));
  print("{}\n", not (42 < 54));  
  
  return 0;
}
