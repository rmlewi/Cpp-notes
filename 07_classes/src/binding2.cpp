#include <iostream>
using std::cout;

class Foobar {
public:
  virtual void hello() {  // A virtual function.
    cout << "Hello from Foobar:hello()!\n";
  }
};

// Foo is derived from Foobar
class Foo : public Foobar {
public:
  void hello() {
    cout << "Hello from Foo:hello()!\n";
  }
};

// Bar is derived from Foobar
class Bar : public Foobar {
public:
  void hello() {
    cout << "Hello from Bar:hello()!\n";
  }
};

// We can pass a Foo or Bar object as a Foobar object
// since they are child classes.
void fun(Foobar &F)
{
  F.hello();
}

int main()
{
  Foobar foobar;
  Foo foo;
  Bar bar;

  cout << "Inside main():\n"; 
  foobar.hello();
  foo.hello();
  bar.hello();

  cout << "\nInside fun():\n";
  fun(foobar);
  fun(foo);
  fun(bar);
}
