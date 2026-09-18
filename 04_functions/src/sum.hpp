template <typename T>
T sum(T a[], int n)
{
    T s = (T) 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}
