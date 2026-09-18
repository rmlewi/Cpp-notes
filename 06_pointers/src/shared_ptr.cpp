// An illustration of shared pointers and reference counting.
#include <iostream>
#include <memory>
void foo(std::shared_ptr<int[]> &pt)
{
  std::cout << "at line " << __LINE__ << ", use count is " << pt.use_count() << std::endl;

  auto qt = pt;  // qt is a shared_ptr to the same object as pt, so the reference count increases.
  std::cout << "at line " << __LINE__ << ", use count is " << pt.use_count() << std::endl;

  auto rt = qt;  // rt is a shared_ptr to the same object as pt, so the reference count increases.
  std::cout << "at line " << __LINE__ << ", use count is " << qt.use_count() << std::endl;    

  /* qt and rt go out of scope here and the reference count is decremented by two. */
}

int main()
{
  auto pt = std::shared_ptr<int[]>(new int[42]);
  std::cout << "at line " << __LINE__ << ", use count is " << pt.use_count() << std::endl;  
  foo(pt);
  std::cout << "at line " << __LINE__ << ", use count is " << pt.use_count() << std::endl;
  /* pt goes out of scope here, the reference count drops to 0, and the memory is freed. */  
  return 0;
}
