// Illustration of the continue statement.
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int i;

  i = 0;
  while (i < 10) {
    if (i == 3) {
      print("Skipping 3!\n");
      i++;
      continue;  /* Jump to the start of the while loop. */
    }
    print("i: {}\n", i);
    i++;
  }
  print("\n");

  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
      if (j == 2) {
        print("Skipping j = 2.\n");
        continue;  /* Jump to the start of the inner for loop. */
      }
      print("i: {}, j: {}\n", i, j);
    }
  }
  
  return 0;
}
