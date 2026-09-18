// An illustration of unique pointers.
#include <iostream>
#include <memory>
int main(void)
{
#ifdef BUGGY  // Incorrect code.
  // Big gotcha: in this context if we wish to declare a unique_ptr to an array
  // of type T we have to use T[] in the template, not T.  For instance, in the
  // following (T = int) we create a unique_ptr to a singleton int.  
  auto pt = std::unique_ptr<int>(new int[42]);
  std::unique_ptr<int> qt;

  // Because pt is a unique_ptr to a singleton int, the array access operator [ ]
  // isn't defined and we get a compiler error.
  for (int i = 0; i < 42; i++) {
    pt[i] = i;
  }

  // Direct copies of a unique_ptr are also forbidden.
  qt = pt;
#else  // Correct code.
  // Here we use the correct type: int[].  Here we see C++ treating an array as
  // something other than an int* pointing to the first entry, which is C's way
  // of treating arrays.
  auto pt = std::unique_ptr<int[]>(new int[42]);
  std::unique_ptr<int[]> qt;
  
  std::cout << "at line " << __LINE__ << ", pt = " << pt << " and qt = "<< qt << std::endl;  

  // The correct way to transfer ownership from one unique_ptr to another is to
  // use std::move().  This will transfer the pointer from the RHS to the LHS andn
  // set the RHS to point to nullptr (more precisely, the RHS owns nothing).
  qt = std::move(pt);  // Correct!

  // qt now points to the 42 ints and pt is nullptr.
  std::cout << "at line " << __LINE__ << ", pt = " << pt << std::endl;

  for (int i = 0; i < 42; i++) {
    qt[i] = i;
  }
  std::cout << qt[6] << '\n';

  /* qt goes out of scope here and its associated memory is freed automatically. */
#endif

  return 0;
}
