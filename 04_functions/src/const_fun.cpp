// An illustration of using const to enforce read-only function parameters.

void foo(const int n)
{
  n = 42;  // Naughty, naughty!
  return;
}
