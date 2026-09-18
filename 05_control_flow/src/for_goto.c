// A for statement implemented with goto.
int main()
{
  int i = 0;
 start:
  if (i >= 42) goto end;
  i++;
  goto start;
 end:
  i = 0;
  return 0;  
}
