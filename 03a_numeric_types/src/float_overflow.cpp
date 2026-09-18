// Floating-point overflow to infinity and underflow to +/-zero.

#include <print>
using std::print;

int main(void)
{
  double x = 1.0e+308;
  double y = 1.0e-308;
  double z = 1.0/0.0;

  print("{:.2e} + {:.2e} + {:.2e} = {}\n", x, x, x, x + x + x);  
  print("{:.2e} / {:.2e} = {}\n\n", y, x, y/x);
  print("1/(+oo) = {:+f}\n", 1/(+z));
  print("1/(-oo) = {:+f}\n", 1/(-z));  
  return 0;
}
