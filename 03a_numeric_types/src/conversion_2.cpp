// Another illustration of scary conversions between integer types.
// *Rule 2.
// If the result is unsigned, then the result will be the value of the target type
// that is equal modulo 2^n to the original value, where n is the number of bits used
// for the target type.  Since n depends on the hardware, the actual behavior will
// depend on the C implementation and underlying hardware.
#include <print>
using std::print;
int main(int argc, char **argv)
{
  unsigned char uchar;

  print("Rule 2:\n");
  print("Unsigned character overflow.\n");
  uchar = 257;  /* uchar is an 8-bit unsigned char, so 257 it outside its range 0 to 255. */
  print("uchar = 257 results in uchar = {}\n\n", uchar);  /* 257 mod 2**8 = 256. */
  
  printf("Another Rule 2:\n");
  printf("Is -1L < 1U?\n");
  if (-1L < 1U) {  /* -1L is converted to unsigned long int for the comparison. */
    print("Yes, -1L < 1U\n");
  }
  else {
    print("Whoa! -1L >= 1U\n");
  }
  print("As an unsigned int, -1L = {} > 1U!\n\n", (unsigned int)(-1L));

  printf("Another Rule 2:\n");  
  printf("Is -1L < 1LU?\n");
  if (-1L < 1LU) {
    print("Yes, -1L < 1UL\n");
  }
  else {
    print("Whoa! -1L >= 1UL\n");
  }
  print("As an unsigned long int, -1L = {} > 1LU!\n\n", (unsigned long int)(-1L));
  
  return 0;
}
