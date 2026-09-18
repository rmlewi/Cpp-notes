#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n;

  /* sizeof( applied to types. */
  print("Sizes (in bytes) of different flavors of integers:\n");
  print("A char is           {} byte long.\n", sizeof(char));
  print("A signed char is    {} byte long.\n", sizeof(signed char));
  print("An unsigned char is {} byte long.\n\n", sizeof(unsigned char));
	
  print("A short int is           {} bytes long.\n", sizeof(short int));
  print("An unsigned short int is {} bytes long.\n\n", sizeof(unsigned short int));

  print("An int is          {} bytes long.\n", sizeof(int));
  print("An unsigned int is {} bytes long.\n\n", sizeof(unsigned int));

  print("A long int is           {} bytes long.\n", sizeof(long int));
  print("An unsigned long int is {} bytes long.\n\n", sizeof(unsigned long int));

  print("A long long int is           {} bytes long.\n", sizeof(long long int));
  print("An unsigned long long int is {} bytes long.\n\n", sizeof(unsigned long long int));

  print("Sizes (in bytes) of different flavors of floating-point numbers:\n");
  print("A float is       {} bytes long.\n", sizeof(float));
  print("A double is      {} bytes long.\n", sizeof(double));
  print("A long double is {} bytes long.\n\n", sizeof(long double));

  print("A pointer is {} bytes long.\n bytes long.\n", sizeof(int*));
  return 0;
}
