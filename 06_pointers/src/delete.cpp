// An illustration of how to use new and delete (and how not to).
#include <iostream>
int main(void)
{
  int *q = nullptr;  // C-style nekkid pointer.

  q = new int;  // Pointer to a single int.
  *q = 42;
  std::cout << *q << std::endl;
  delete q;  // q points to a single int.

  q = new int[54];
  delete[] q;  // q points to a region with multiple ints.

  q = new int[42];
  delete q;  // Error!  you must use delete[]!
}
