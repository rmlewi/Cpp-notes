#include <iostream>
#include <string>
#include <vector>

#include "big5.hpp"

int main (int argc, char **argv)
{
  std::string hr("---------------------------------------------------------\n");
  std::cout << __FILE__ << ", line " << __LINE__ << hr;
  csci312::vector<double> foo(5);

  std::cout << __FILE__ << ", line " << __LINE__ << hr;
  auto bar = foo;

  std::cout << __FILE__ << ", line " << __LINE__ << hr;
  bar = foo;  

  std::cout << __FILE__ << ", line " << __LINE__ << hr;
  std::vector<csci312::vector<int>> foobarvec(3, csci312::vector<int>(42));

  for (auto &e : foobarvec) {
    std::cout << __FILE__ << ", line " << __LINE__ << hr;  
    e = csci312::vector<int>(42);
  }

  for (int i = 0; i < foo.size(); i++) {
    foo[i] = bar[i] = i;
  }

  std::cout << __FILE__ << ", line " << __LINE__ << hr;    
  csci312::vector<double> foobar(foo + bar);

  std::cout << __FILE__ << ", line " << __LINE__ << hr;      
  foobar = foo + bar;

  std::cout << __FILE__ << ", line " << __LINE__ << hr;    
  return 0;
}
