// An illustration of the for statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int i;

  /* A for loop. */
  for (i = 42; i < 54; i++) {
    print("{} ", i);
  }
  print("\n");

  /* An equivalent while loop. */
  i = 42;
  while (i < 54) {
    print("{} ", i);
    i++;
  }
  print("\n");

  return 0;
}
