int square(int n)
{
  return n * n;
}

double square(double x)
{
  return x * x;
}

int main(void)
{
  square(42);
  square(4.2);  
  square(4.2f);

#ifdef BUGGY  
  square(42L);
  square(4'000'000'000L);  
#endif
}
