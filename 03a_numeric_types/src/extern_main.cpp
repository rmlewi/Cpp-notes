// An illustration of using extern to access a global variable.
#include <print>
using std::print;

extern int __errorno__;

double my_sqrt(double x);

int main(void)
{
  print("{:e}\n", my_sqrt(-1));
  print("Error number: {}\n", __errorno__);
}
