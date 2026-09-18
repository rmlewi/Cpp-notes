// Illustration of the forbidden goto.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  print("Starting!\n");

  goto foo;  /* goto statement */

  print("boo!\n");
  print("hoo!\n");

 foo:  /* label */
  print("We jumped over the other print statements!\n");
  
  return 0;
}
