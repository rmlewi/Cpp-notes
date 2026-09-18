#include <chrono>
#include <print>
using std::print;  // So we can write "print" and not "std::print".

int main (int argc, char **argv)
{
  auto n = 42 + 54;  // n will be an int.
  print("n is {} bytes long.\n", sizeof(n));

  auto m = n;  // m will be an int.
  print("m is {} bytes long.\n", sizeof(m));  

  auto k = 42L + 54;  // 42L is a long int, so k is a long int.
  print("k is {} bytes long.\n", sizeof(k));

  auto s = std::chrono::system_clock::now().time_since_epoch().count();  // Maybe a long int?
  print("s is {} bytes long.\n", sizeof(s));  
  print("s = {}\n", s);
  
  return 0;
}
