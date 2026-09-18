#include <iostream>
#include <vector>
class Base {
public:
  void foo()
  {
    std::cout << "Hello from Base::foo()!" << std::endl;
  }
};

class Foo : public Base {
public:
  void foo()
  {
    std::cout << "Hello from Foo::foo()!" << std::endl;
  }
};

class Bar : public Base {
public:
  void foo()
  {
    std::cout << "Hello from Bar::foo()!" << std::endl;
  }
};

void foobar(Base &a)
{
  a.foo();
}

int main()
{
  Base b;
  Foo f;
  Bar g;
  
  foobar(b);
  foobar(f);
  foobar(g);
  
  return 0;
}
