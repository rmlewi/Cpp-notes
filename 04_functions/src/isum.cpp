int isum(int a[], int n)
{
    int s = (int) 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}
