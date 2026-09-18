// An illustration of the use of ?:.
#include <print>
using std::print;

int main(void)
{
  int duration;

  duration = 1;
  print("The duration is {} hour{}.\n", duration, (duration > 1) ? "s" : "");

  duration = 2;
  print("The duration is {} hour{}.\n", duration, (duration > 1) ? "s" : "");

  return 0;
}
