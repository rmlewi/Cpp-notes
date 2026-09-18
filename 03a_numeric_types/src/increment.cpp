// Fun with the unary ++ and --.

#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n = 42;
  
  print("n: {}\n", n);
  n++;  // n = n + 1
  print("n: {}\n", n);
  n--;  // n = n - 1
  print("n: {}\n\n", n);

  print("Prefix ++ and --\n");
  n = 42;
  print("n at start: {}\n", n);
  print("++n: {}\n", ++n);  // Set n = n + 1 and print n.
  print("++n: {}\n", ++n);  // Set n = n + 1 and print n.
  print("--n: {}\n", --n);  // Set n = n - 1 and print n.
  print("--n: {}\n\n", --n);  // Set n = n - 1 and print n.

  print("Suffix ++ and --\n");  
  n = 42;
  print("n at start: {}\n", n);
  print("n++: {}\n", n++);  // Print n and set n = n + 1.
  print("n++: {}\n", n++);  // Print n and set n = n + 1.
  print("n--: {}\n", n--);  // Print n and set n = n - 1.
  print("n--: {}\n", n--);  // Print n and set n = n - 1.
  print("n at end: {}\n", n);
 
  return 0;
}
