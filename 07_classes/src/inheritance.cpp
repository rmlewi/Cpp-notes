#include <iostream>
class Parent {
private:
  int n;
public:
  Parent() {
    n = 42;
  }

  void foo () {
    std::cout << "Hello from Parent::foo()!!" << std::endl;
  }
};

// A Child inherits the attributes of Parent.
class Child : public Parent {  // The parent class appears after :
};

int main(void) {
  Parent parent;
  Child child;

  parent.foo();
  child.foo();
}
