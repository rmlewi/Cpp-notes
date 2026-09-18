template<typename T>
double mean(T *a, long int n)
{
  double sum = 0.0;
  for (long int i = 0; i < n; i++)
    sum += static_cast<double>(a[i]);
  return sum / static_cast<double>(n);
}
