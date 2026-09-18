// The if statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n = 42;
  int m = 54;

  /* Use { } even for one-line blocks. */
  if (n > 42) {
    print("42\n");
  }
  else if (m > 42) {
    print("54\n");
  }
  else {
    print("boo!\n");
  }

  /* Legal, but not advisable. */
  if (n > 42)
    print("42\n");
  else if (m > 42)
    print("54\n");
  else
    print("boo!\n");

  // This way of writing one-line blocks is OK with me.
  n =  9 * 6;
  if (n > 42) print("n: {}\n", n);
 
  return 0;
}
