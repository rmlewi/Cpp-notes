// Widths of floating point numbers.

#include <print>
using std::print;

int main(int argc, char **argv)
{
  /* Widths (number of C++ bytes) of different flavors of floating point. */
  print("A binary16    is {} bytes.\n", sizeof(__fp16));  // __fp16 is a clang++ extension = binary16.
  print("A brain float is {} bytes.\n\n", sizeof(__bf16));  // __bf16 is a clang++ extension = bfloat16.
  print("A float  is {} bytes.\n", sizeof(float));
  print("A double is {} bytes.\n\n", sizeof(double));
  print("A long double is {} bytes.\n", sizeof(long double));  

  return 0;
}
