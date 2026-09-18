double mean(int *a, long int n)
{
  double sum = 0.0;
  for (long int i = 0; i < n; i++)
    sum += (double) a[i];
  return sum / ((double) n);
}

double mean(double *a, long int n)
{
  double sum = 0.0;
  for (long int i = 0; i < n; i++)
    sum += a[i];
  return sum / ((double) n);
}
