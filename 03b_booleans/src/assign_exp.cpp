// An illustration of an assignment expression.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  float x = 42;
 
  print("x = {:.1f}\n", x);
  if (x = 54) {  // x = 54 here is like Python's x := 54.
    print("yikes!\n");
  }
  
  return 0;
}
