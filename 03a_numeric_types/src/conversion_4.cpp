// In case you're not anxious enough, one more illustration of scary conversions between integer types.
// Rule 4.
// If a negative signed value is converted to an unsigned type of greater width, then the conversion
// must behave as if the original value was converted to a signed version of the target type and then
// converted to an unsigned version.
#include <print>
using std::print;
int main(int argc, char **argv)
{
  signed char schar;
  unsigned int uint;

  printf("Rule 4:\n");  
  schar = -127;
  uint = schar;
  print("unsigned int(-127) results in {}\n", uint);
  return 0;
}
