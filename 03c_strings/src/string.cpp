#include <iostream>
int main (int argc, char **argv)
{
  char foo[] = "foo";       // Frowned upon.
  std::string bar = "bar";  // Preferred.

  std::cout << foo << std::endl;
  std::cout << bar << std::endl;

  std::cout << "length of bar: " << bar.length() << std::endl;

  // We can use ```+``` for string concatenation, just as in Python.
  // This operator can combine two C++ strings or a C-style string and a C++ string:
  std::cout << bar + bar << std::endl;
  std::cout << foo + bar << std::endl;
 
  return 0;
}
