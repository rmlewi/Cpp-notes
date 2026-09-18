// Integer overflow, which the standard calls "undefined behavior".
#include <print>
using std::print;

int main(int argc, char **argv)
{
  if (-1UL > +1L) {
    print("Yikes!  -1L > +1L!!\n");
  }
  return 0;
}
