int f(bool b)
{
  unsigned char c;
  unsigned char d = c;   // OK, d has an indeterminate value
  int e = d; // undefined behavior
  return b ? d : 0; // undefined behavior if b is true
}

