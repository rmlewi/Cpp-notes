#include <iostream>
int no_return(int n)
{
  // No value returned if n > 42.
  if (n <= 42) return 42;
}

int main(int argc, char **argv)
{
  std::cout << no_return(54) << std::endl;
}
