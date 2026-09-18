#include <iostream>
#include <vector>  // Needed for std::vector.

int main(void) {
  std::vector<int> v(42);

  for (auto &i : v) {  // You can define iterables in C++!!
    i = 7;             // This is called a "range for".
  }
  std::cout << v[11] << std::endl;
  return 0;
}
