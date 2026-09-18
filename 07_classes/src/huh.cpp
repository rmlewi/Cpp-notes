// An illustration of the complications of mixing templating and inheritance.
// See https://isocpp.org/wiki/faq/templates#nondependent-name-lookup-members
// for a detailed explanation.
#include <iostream>
using std::cout;

template <typename T>
class parent
{
public:
  parent() {
    x = 0.0;
  }
  virtual double foo(void) const {
    return 42;
  }
public:
  T x;
};

template <typename T>
class child : public parent<T>  // Child class.
{
public:
  child() {
    y = 0.0;
  }
  virtual double foo(void) const {
    return x + 54;                
  }
  T y;
};

int main(void)
{
  auto p = parent<double>();
  cout << p.foo() << '\n';  
  auto c = child<double>();
  cout << c.foo() << '\n';  
}
