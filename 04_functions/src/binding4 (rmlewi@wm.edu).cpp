// C++ code to demonstrate bind().

#include <iostream>
#include <functional> // for bind()
using namespace std;
 
// for placeholders
using namespace std::placeholders;
 
// Driver function to demonstrate bind()
void fun(int a, int b, int c)
{
  cout << (a - b - c) << endl;
}
 
int main()
{
  // for placeholders
  using namespace std::placeholders;
 
  // Use of bind() to bind the function
  // _1 is for first parameter and assigned to 'a' in above declaration.
  // 2 is assigned to b
  // 3 is assigned to c
  auto fn1 = bind(fun, _1, 2, 3);
 
  // 2 is assigned to a.
  // _1 is for first parameter and assigned to 'b' in above declaration.
  // 3 is assigned to c.
  auto fn2 = bind(fun, 2, _1, 3);

  // calling of modified functions
  fn1(10);
  fn2(10);

  auto fn3 = bind(fun, 42, _1, _2);  
  fn3(10, 87);

  auto fn4 = bind(fun, _2, 1, _1);  
  fn4(3, 10);  // Same as fun(10, 1, 3).
 
  return 0;
}
