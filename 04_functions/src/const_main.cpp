// You cannot pass a variable with storage class const to a function that
// does not promise not to change it.

double foo(int &n)
{
  return n * n;
}

double bar(const int &n)
{
  return n * n;
}

int main(void)
{
  const int n = 42;
  foo(n);  // Error; a pointer to n is of type const *int.
  bar(n);  // Ok; bar() promises not to alter the value &n points to.
  return 0;
}
