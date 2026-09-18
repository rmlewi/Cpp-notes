// C++ code to demonstrate bind() and placeholders.

#include <iostream>
using std::cout, std::endl;

#include <functional>  // Needed for bind().
using std::bind, std::placeholders::_1, std::placeholders::_2;
 
// Function to be partially bound.
void fun(int a, int b, int c)
{
  cout << (a - b - c) << endl;
}
 
int main()
{
  /*
   * Use bind() to bind the function as follows:
   *  - std::placeholders::_1 is for the first parameter in the partially bound
   *    function and corresponds to 'a' in the calling sequence for fun();
   *  - the value 42 is bound to b;
   *  - the value 54 is bound to c.
   * The result is a function of one variable.
   */
  auto fn1 = bind(fun, _1, 42, 54);
  fn1(100);  // 100 - 42 - 54

  /*
   * Next,
   *  - the value 42 is bound to a;
   *  - std::placeholders::_1 is for the first parameter in the partially bound
   *    function and corresponds to 'b' in the calling sequence for fun();
   *  - the value 3 is bound to c.
   * The result is a function of one variable.   
   */
  auto fn2 = bind(fun, 2, _1, 3);
  fn2(10);  // 2 - 10 - 3

  /*
   * Next,
   *  - std::placeholders::_1 is for the first parameter in the partially bound
   *    function and corresponds to 'a' in the calling sequence for fun();
   *  - the value 3 is bound to c.
   *  - std::placeholders::_2 is for the second parameter in the partially bound
   *    function and corresponds to 'b' in the calling sequence for fun();
   *  - the value 10 is bound to c.   
   * The result is a function of two variables.
   */
  auto fn3 = bind(fun, _1, _2, 10);
  fn3(15, 5);  // 15 - 5 - 10

  // Just for fun, let's change the order of the inputs to the bound function:
  auto fn4 = bind(fun, _2, _1, 10);
  fn4(15, 5);  // 5 - 15 - 10

  // Finally, a fully bound function:
  auto fn5 = bind(fun, 54, 6, 6);
  fn5();  // 54 - 6 - 6
  fn5(0);
  fn5(0,1);
  fn5(0,1,2);
  fn5(0,1,2,3);  
  
  return 0;
}
