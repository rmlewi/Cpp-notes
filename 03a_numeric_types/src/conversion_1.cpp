// An illustration of scary conversions between integer types.
// Rule 1.
// If the result is signed, then the conversion is considered to have overflowed and the result is undefined.
// The actual behavior will depend on the C implementation and underlying hardware.
#include <print>
using std::print;
int main(int argc, char **argv)
{
  int i;
  long int n;

  print("Rule 1:\n");
  print("Converting a long int to a signed int.\n\n");

  n = -2147483648;
  i = n;  /* i = -2^31, probably in the range of a 32-bit signed int. */
  print("int({0:+d}) results in {1:+d}\n", n, i);

  n -= 1;
  i = n;  /* i = -2^31 - 1, outside the range of a 32-bit signed int. */
  print("int({0:+d}) results in {1:+d}\n", n, i);      

  n = 2147483647;  
  i = n;  /* i = 2^31 - 1, inside the range of a 32-bit signed int. */  
  print("int({0:+d}) results in {1:+d}\n", n, i);

  n += 1;
  i = n;  /* i = 2^31, outside the range of a 32-bit signed int. */
  print("int({0:+d}) results in {1:+d}\n", n, i);
  
  return 0;
}
