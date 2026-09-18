#include <iostream>
class Foo {
public:
  // Public elements are accessible to anyone.
  void foo() {
    std::cout << "hello from Foo.foo()!";
  }
protected:
  // Protected elements are accessible only to Foo objects and derived classes.
  void bar() {
    std::cout << "hello from Foo.bar()!";
  }
private:
  // Private elements are accessible only to Foo objects.
  void foobar() {
    std::cout << "hello from Foo.foobar()!";
  }
};

class Bar : public Foo
{
public:
  void all() {
    foo();
    bar();
    foobar();  // Error: Foo:foobar() is private to Foo.
  }
};

int main(int argc, char **argv)
{
  Foo F;
  Bar B;

  F.foo();
  F.bar();  // Error: Foo:bar() is protected in Foo.
  F.foobar();  // Error: Foo:bar() is private in Foo.

  B.foo();
  B.bar();  // Error: inherited Foo:bar() is protected.
  B.foobar();  // Error: inherited Foo:foobar() is private.
}
