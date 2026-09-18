// An illustration of the use of C23's constexpr.
#include <math.h>
#include <stdio.h>
int main(void)
{
#ifdef OLDWAY
  const double x = 42.0;
  const double y = x + 54.0;  // Technically we can't use x here in a constant expression.
#else
  constexpr double x = 42.0;
  const double y = x + 54.0;  // Ok since x is now known to be available at compiler time.
#endif  
  printf("%e\n", y);
  return 0;
}
