// An illustration of the spaceship.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  auto b = (42 <=> 54);
  if (b < 0) {
    print("42 < 54\n");
  }
  else if (b > 0) {
    print("42 > 54\n");
  }
  else {
    print("42 == 54\n");
  }
  return 0;
}
