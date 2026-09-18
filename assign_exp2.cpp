// Another illustration of an assignment expression.
#include <fstream>
#include <iostream>
#include <print>
using std::print;

int main(int argc, char **argv)
{
  int c;
  std::ifstream file("muskrat.txt");  /* Open the file for reading. */
                                      /* An ifstream is an input file stream. */

  if (file.is_open()) {
    while (file.get(ch)) {
      std::cout << ch;
    }
    file.close();
  } else {
    std::cerr << "Unable to open file";
  }  

  c = getc(fp);                    /* Read the first character. */
  while (c != EOF) {               /* Until we hit the END OF FILE { */
    putchar(c);                    /*     print the character to the terminal, */
    c = getc(fp);                  /*     read the next character */
  }                                /* }                           */
 fclose(fp);                       /* Close the file. */
 
  return 0;
}
