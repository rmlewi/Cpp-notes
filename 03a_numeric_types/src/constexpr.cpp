// A confirmation of compile-time evaluation of constexpr.

#include <cfenv>  // For controlling the floating-point environment.
#include <print>
using std::print;
 
int main(void)
{
  constexpr double f = 1.0f;
  constexpr double g = 10.0f;
  fesetround(FE_DOWNWARD);     // Run-time change of the floating-point rounding mode.
  constexpr double h = f / g;  // Evaluated at compile-time; not affected by the altered rounding mode.
  double z = 1.0f/10.0f;       // Evaluated at run-time; affected by the altered rounding mode.
  print("h =   {:.12e}\n", h);
  print("z =   {:.12e}\n", z);
  print("z-h = {:.12e}\n", z-h);
}
