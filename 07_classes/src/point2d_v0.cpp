#include <iostream>
#include "point2d_v0.hpp"

int main()
{
  Point2d a(3,4);
  Point2d b(1,1);
  Point2d c;

  std::cout << "a: " << a << ", | a | = " << a.norm() << std::endl;  
  std::cout << "b: " << b << ", | b | = " << b.norm() << std::endl;
}
