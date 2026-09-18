// Structure programming using goto!
int main(int argc, char **argv)
{
  int i = 0;
  if (i <= 42) goto foo;
  i = 42;
  goto bar;
 foo:
  i = 54;
 bar:
  i = 6;
}
