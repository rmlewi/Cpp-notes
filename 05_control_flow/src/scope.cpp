// An illustration of function level and block level scope.
#include <iostream>

int main()
{
  int i = 0;  // Function-level scope.
  printf("just before the loop, i = %d\n", i);
  
  for (int i = 1; i <= 5; i++) {  // This i is local to this block.
    printf("inside the loop, i = %d\n", i);
  }
  
  printf("just after the loop, i = %d\n", i);
}
