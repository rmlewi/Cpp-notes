#include <format>
#include <iostream>

int main(void)
{
  char zero = '0';
  char two  = '2';
  std::cout << "'0' as a char: " << zero << '\n';
  std::cout << "'2' as a char: " << two << '\n';
  std::cout << "'2' - '0' = " << ('2' - '0') << '\n';
  std::cout << "'0' as an int: " << +zero << '\n';
  std::cout << "'2' as an int: " << +two << '\n';
  return 0;
}
