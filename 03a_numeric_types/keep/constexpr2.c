#include <fenv.h>
#include <stdio.h>
 
int main(void)
{
  constexpr double f = 1.0f;
  constexpr double g = 10.0f;
  fesetround(FE_DOWNWARD);     // Run-time change of the floating-point rounding mode.
  constexpr double h = f / g;  // Evaluated at compile-time; not affected by the altered rounding mode.
  double z = 1.0f/10.0f;       // Evaluated at run-time; affected by the altered rounding mode.
  printf("h =   % .12e\n", h);
  printf("z =   % .12e\n", z);
  printf("h-z = % .12e\n", h-z);
}
