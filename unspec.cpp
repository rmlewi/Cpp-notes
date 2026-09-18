6.9.3.2

if the initialization of an object obj1 refers to an object obj2 potentially requiring dynamic initialization and defined later in the same translation unit, it is unspecified whether the value of obj2 used will be the value of the fully initialized obj2 (because obj2 was statically initialized) or will be the value of obj2 merely  zero-initialized.
  
inline double fd() { return 1.0; }
extern double d1;
double d2 = d1; // unspecified:
                // either statically initialized to 0.0 or
                // dynamically initialized to 0.0 if d1 is
                // dynamically initialized, or 1.0 otherwise
                // either initialized statically or dynamically to 1.0
double d1 = fd();
