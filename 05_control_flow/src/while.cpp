// The while statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int n = 42;

  while (n < 54) {
    print("{}\n", n);
    n++;  /* Increment n by 1. */
  }
 
  return 0;
}
