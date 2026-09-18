// An illustration of using new to allocate memory in C++.
int main()
{
  int *p = new int;  // Allocate a single int.
  int *q = new int[42];  // Allocate an array of 42 ints.

  delete p;  // Be sure to free the memory!
  delete[] q;  // Because we allocated an array we need to use delete[]!!
}
