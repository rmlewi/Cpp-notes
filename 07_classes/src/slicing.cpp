// Illustration of object slicing.
#include <iostream>
#include <vector>

class Parent
{
public:
  virtual void hello()
  {
    std::cout << "Hello from Parent::hello()!" << '\n';
  }
};

class Child : public Parent
{
public:
  void hello()
  {
    std::cout << "Hello from Child::hello()!" << '\n';
  }
};

int main(int argc, char **argv)
{
  Parent parent;
  Child child;
  std::vector<Parent> v;

  parent.hello();  // Calls Parent::hello().
  child.hello();   // Calls Child::hello().

  v.push_back(parent);  // Put a Parent and a Child in a vector as a Parent.
  v.push_back(child);   // This is legal as only the Parent parts are stored in the std::vector<Parent>.
  v[0].hello();  // Calls Parent::hello().
  v[1].hello();  // Calls Parent::hello().
}
