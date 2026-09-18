#include <print>
using std::print;

int main(int argc, char **argv)
{
  if (true) print("true is true!\n");
  if (false) print("false is true!\n");          
  if (1) print("1 is true!\n");
  if (0) print("The int 0 is false!\n");
  if (3.14) print("The double 3.14 is true!\n");
  if ('a') print("The char 'a' is true!\n");
  if (-1) print("The int -1 is true!\n");
  if (0.0) print("The double 0.0 is false!\n");
  return 0;
}
