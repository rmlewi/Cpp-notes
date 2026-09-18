void foo(const int &n)
{
  n = 42;  // Nope!
  return;
}
