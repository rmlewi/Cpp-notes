// An illustration of the comma operator.
#include <print>
using std::print;

int foo(int* n)
{
  return *n += 3;
}

int main(void)
{
  int m = 0;
  int n = 7;
  int i, j, k;

  // The following produces the same result as
  //   m = n++;
  //   n += 2;
  m = n++, n += 2;  // m is now 7.
  print("m: {}\n", m);
  print("n: {}\n\n", n);

  m = 0;
  n = 7;

  // The following produces the same result as
  //    n++;
  //    n += 2;
  //    m = n;
  m = (n++, n += 2);  // m is now 10;
  print("m: {}\n", m);
  print("n: {}\n\n", n);

  // Here we use the comma operator to allow for multiple actions in a for loop.
  for (i = 0, j = 0, k = 0; i < 10; i++, j++, k++);
  
  return 0;
}
