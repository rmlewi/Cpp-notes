// Illustration of some reference no-nos.
void foo(void)
{
  int &i;  // Error: references must be bound at definition.
  int &j = 42;  // Error: references cannot refer to literals.
  int k = 42;
  int m = 54;
  int &n = m;

  n = &k;  // Error: we cannot change what variable a reference refers to.
}
