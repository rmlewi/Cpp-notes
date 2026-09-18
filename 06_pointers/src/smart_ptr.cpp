// An illustration of smart pointers.
#include <iostream>
#include <vector>
#include <memory>

// The "using" allows us to avoid the need to preface cout, &c., with the namespace std::.
// It is analogous to "from std import cout" in Python.
using std::cout; using std::vector;
using std::endl; using std::string;

int main() {
    std::shared_ptr<string> p(new string("Arbitrary string"));
    std::shared_ptr<string> p2(p);  // p2 points to the same string as p.

    cout << "p : " << p << endl;
    cout << "p2: " << p2 << endl;

    if (!p.unique()) {  // If p is not the only pointer pointing to the string...
      p.reset(new string(*p));  // ...change p to point to a new string.
    }
    cout << "p : " << p << endl;

    *p += " modified";  // Pointer dereferencing is the same in C and C++.
    cout << "*p : " << *p << endl;
    cout << "*p2 : " << *p2 << endl;

    std::unique_ptr<string> p1(new string("Arbitrary string 2"));
    std::unique_ptr<string> p3(p1.release());  // p1 releases ownership to p3.

    cout << "*p3 : " << *p3 << endl;
    cout << "p3 : " << p3 << endl;
    cout << "p1 : " << p1 << endl;

    std::unique_ptr<string> p4(new string("Arbitrary string 3"));

    p3.reset(p4.release());
    cout << "*p3 : " << *p3 << endl;
    cout << "p3 : " << p3 << endl;
    cout << "p4 : " << p4 << endl;

    return 0;
}
