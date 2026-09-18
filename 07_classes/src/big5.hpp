/*
 * An illustration of the Big 5 in class design:
 *   1. copy constructor,
 *   2. move constructor,
 *   3. copy assignment,
 *   4. move assignment,
 *   5. destructor.
 *
 * C++ programming uses the idiom RAII/RRID: 
 *    Resource Acquisition Is Initialisation / Resource Release Is Destruction
 * These are implemented via the Big Five methods of a class.
 */

#include <iostream>
using std::cout;  // So we can just use "cout".

namespace csci312 {  // Use a namespace to avoid collisions with std::vector.
  template <typename T>
  class vector {
  private:  // Attributes accessible only to the class.
    long int n;  // The length of the vector.
    T *pt;  // A pointer to the stored values.
    
  public:  // Attributes accessible to everyone.
    // A constructor which creates a vector for storing n instances of type T.
    vector(const long int n) : n{n} {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling allocate constructor: vector(const long int)...\n";
      pt = new T[n];
    }

    // The copy constructor.  It creates a clone of its input.
    vector(const vector &foo) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling copy constructor: vector(const vector&)...\n";
      n = {foo.n};
      pt = new T[n];
      for (long int i = 0; i < n; i++) {
        pt[i] = foo.pt[i];
      }
    }

    // The move constructor.  It transfers the resources of its input.
    vector(vector &&foo) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling move constructor: vector(consts vector&&)...\n";
      n = foo.n;
      pt = foo.pt;
      foo.n = 0;
      foo.pt = nullptr;
    }

    // The destructor, which frees the memory associated with the object.
    // This is called automatically when a vector object goes out of scope.
    ~vector() {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling destructor: ~vector()...";
      if (pt != nullptr) {
        delete[] pt;
      }
      cout << '\n';
    }

    // Copy assignment: the LHS is a clone the RHS.
    vector &operator=(const vector &foo) {
      cout << __FILE__ << ", ldine " << __LINE__ << ": " << "Calling copy assignment: operator=(const vector&)...\n";    
      n = foo.n;
      pt = new T[n];
      for (long int i = 0; i < n; i++) {
        pt[i] = foo.pt[i];
      }    
      return *this;
    }

    // Move assignment: transfer the resources of the RHS to the LHS.
    vector &operator=(vector &&foo) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling move assignment: operator=(const vector&&)...\n";    
      n = foo.n;
      pt = foo.pt;

      foo.n = 0;
      foo.pt = nullptr;
    
      return *this;
    }

    // Assign a single scalar value to all elements.
    vector &operator=(const T b) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling scalar assignment: operator=(const T b)...\n";    
      for (long int i = 0; i < n; i++) {
        pt[i] = b;
      }    
      return *this;
    }
    
    inline long int size() const {  // The trailing const means this method is safe for const objects to use.
      return n;
    }

    inline T &operator[](const long int k) const {
      return pt[k];
    }

    // Friend functions are not class methods.  They are functions that can
    // access the private and protected elements of an object.

    // Vector addition.  This could be implemented as a non-friend function.
    friend vector operator+(const vector &foo, const vector &bar) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling operator+(const vector foo, const vector bar)...\n";          
      vector sum(foo.n);
      for (long int i = 0; i < foo.n; i++) {
        sum.pt[i] = foo.pt[i] + bar.pt[i];
      }
      return sum;
    }

    // Addition of a scalar..
    friend vector operator+(const vector &foo, T &b) {
      cout << __FILE__ << ", line " << __LINE__ << ": " << "Calling operator+(const vector foo, const T b)...\n";                
      vector sum(foo.n);
      for (long int i = 0; i < foo.n; i++) {
        sum.pt[i] = foo.pt[i] + b;
      }
      return sum;
    }
    
  };

  // Output operator.  This could be implemented as a friend function.
  template <typename T> 
  std::ostream &operator<<(std::ostream &os,  const vector<T> &v) {
    for (long int i = 0; i < v.size(); i++) {
      os << v[i] << " ";
    }
    os << std::endl;
    return os;
  }
}
