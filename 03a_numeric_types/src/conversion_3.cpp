/* Yet another illustration of scary conversions between integer types. */
// Rule 3.
// If an unsigned type is converted to a signed type of the same width, the conversion
// is considered to have overflowed if the original value lies outside the range of values
// represented by the target type.  Since the behavior of overflow depends on the C
// implementation and underlying hardware, so does the result of this conversion.
#include <print>
using std::print;
int main(int argc, char **argv)
{
  signed char schar;
  unsigned char uchar;
  unsigned int uint;

  printf("Rule 3:\n");
  uchar = 128;  /* uchar can represent 128. */
  schar = 128;  /* signed char is only guaranteed to go from -127 to +127. */
  print("signed char(128) results in {}\n", schar);
  return 0;
}
