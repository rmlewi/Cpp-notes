#include <cmath>  // The C math library.
#include <iostream>
#include <tuple>  // For std::pair.
class Point2d
{
private:  // Private attributes are only accessible to the class and friend functions.
  double x, y;
  
public:  // Public attributes are accessible to everyone.
  // Constructor.
  Point2d(double x_in=0.0, double y_in=0.0) {  // We set default values for the inputs.
    x = x_in;
    y = y_in;
  }

  // Copy constructor.  It clones its input.
  Point2d(const Point2d &pt) {
    x = pt.x;
    y = pt.y;
  }

  // Assignment operator.
  Point2d &operator=(const Point2d &p) {
    x = p.x;
    y = p.y;
    return *this;  // Return a reference to the object being assigned to.
  }

  // Addition operator.  This is called when the compiler sees Point2d + Point2d.
  // As a friend of the class, it can access private attributes.
  friend Point2d operator+(const Point2d &p, const Point2d &q) {
    Point2d pq;  // When the compiler doesn't find a constructor with the signature Point2d(),
                 // it falls back on the constructor with default arguments.
    pq.x = p.x + q.x;
    pq.y = p.y + q.y;
    return pq;
  }

  // Some methods.
  double norm(void) const {  // The trailing const is a promise that this method is safe for const Point2d to use.
    return sqrt(x*x + y*y);
  }

  double get_x(void) const {
    return x;
  }

  double get_y(void) const {
    return y;
  }
};

// Output operator.
std::ostream &operator<< (std::ostream &os, const Point2d &p) {
  os << '(' << p.get_x() << ',' << p.get_y() << ')';
  return os;
}
