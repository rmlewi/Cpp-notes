// More switch statements.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n;
  
  n = 2;
  switch (n) {
    case 1: print("* ");
            break;
    case 2: print("** ");
            break;
    case 3: print("*** ");
            break;
    case 4: print("**** ");
            break;
  }
  
  return 0;
}
