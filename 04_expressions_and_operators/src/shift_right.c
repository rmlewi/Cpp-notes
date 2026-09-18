// What is the effect of successive right shifts?
unsigned int n;
n = 2147483648;  // binary 1000 0000 0000 0000
printf("%u\n", n);

for (int i = 0; i < 32; i++) {
  n = n >> 1;  // Bits fall off the right end.
  printf("%u\n", n);
}
