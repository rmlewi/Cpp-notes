// An illustration of constexpr to convert radians to degrees at compile time.
#include <iostream>
constexpr double PI = 3.14159265359;
constexpr double radians_to_degrees(const double &theta)
{
  return ((180 / PI) * theta);
}

int main(int argc, char **argv) 
{
  auto theta = radians_to_degrees(PI/4);
  std::cout << "Angle in degrees: " << theta << '\n';
  return 0;
}
