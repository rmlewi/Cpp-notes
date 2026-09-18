// Illustration of the static storage class.

#include <print>
using std::print;

#include "static.hpp"

// n has file scope.
static int n = 54;  /* Initialized to 42 at compile time. */

static void foobar(int n)  // Visible only inside this file.
{
  print("static foobar() (file scope)\n");
}

void foo(void)
{
  print("In foo():\n"); 
  print("static int n: {} (file scope)\n\n", n);
  n = 42;  // Change n.
}

void bar(int a)
{
  // m will persist between calls to bar().
  static int m = 0;  /* Initialized to 0 at compile time. */
  int n = 9;  /* This local n shadows the static n. */
  
  print("In bar():\n");
  print("static int m: {} (function scope)\n", m);
  print("local  int n: {} (function scope)\n\n", n);
  if (m == 0) {
    m = a;
  }
}
