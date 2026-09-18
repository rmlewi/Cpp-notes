// Alternative versions of "Hello, world!".
#include <cstdio>    // Needed for print();
#include <iostream>  // Needed for std::cout.

int main (int argc, char **argv)
{
  printf("Hello, world!\n");     // The printf() function from C.
  std::cout << "Hello, world!";  // The classic C++ version.

  return 0;
}
