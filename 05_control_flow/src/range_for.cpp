// The range-for statement.
#include <print>
#include <vector>
using std::print;

int main(int argc, char **argv)
{
  std::vector<int> vec(42);  // A vector that can hold 42 integers.
  for (auto &e : vec) {  // Access the elements of vec by reference so we can change them.
    e = 42;
  }
  for (auto e : vec) {  // Access the elements of vec by value; e is a copy.
    print("{} ", e);
  }
  print("\n");

  for (auto e : vec) {  // Accessing the elements of by value won't change them.
    e = 54;
  }
  for (auto e : vec) {
    print("{} ", e);
  }
  print("\n");
  
  return 0;
}
