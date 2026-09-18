// Illustration of the switch statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n;
  
  n = 2;
  switch (n) {
    case 1: print("* ");
    case 2: print("** ");    /* Jump to here. */
    case 3: print("*** ");   /* This statement will also be executed. */
    case 4: print("**** ");  /* As will this one. */
  }
  print("\nDone with first switch statement!\n\n");

  n = 7;
  switch (n) {
    case 1: print("* ");
    case 2: print("** ");
    case 3: print("*** ");
    case 4: print("**** ");
  }
  print("\nDone with second switch statement!\n\n");  

  n = 7;
  switch (n) {
    case 1: print("* ");
    case 2: print("** ");
    case 3: print("*** ");
    case 4: print("**** ");
    default: print("No stars for you!");
  }
  print("\nDone with third switch statement!\n\n");  

  n = 2;
  switch (n) {
    case 2: print("** ");
    case 1: print("* ");
    case 3: print("*** ");
    case 4: print("**** ");
  }
  print("\nDone with fourth switch statement!\n\n");    
  
  return 0;
}
