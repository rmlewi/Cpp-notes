// main() for static.c.

#include "static.hpp"

void foobar(int n);

int main(void)
{
  foo();
  foo();  

  bar(42);
  bar(54);
  bar(54);

#ifdef BUGGY
  foobar(42);
#endif  

  return 0;
}
