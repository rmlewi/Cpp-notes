// An illustration of a variable local to a loop.
#include <print>
using std::print;

int main()
{
  int i = 0;
  print("Just before the loop, i = {}\n", i);
  
  for (int i = 1; i <= 5; i++)  {  /* The i declared here is local to the loop. */
    print("Inside the loop, i = {}\n", i);
  }
  
  print("Just after the loop, i = {}\n", i);
}
