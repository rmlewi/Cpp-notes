int main(void)
{
  unsigned char a = 512;
  unsigned char b{512};
  unsigned char c = {512};
  unsigned char d = (char) 512;  // This explicit conversion is not flagged.
  float x = 2048.0;
  c = x;
  c = {x};
}
