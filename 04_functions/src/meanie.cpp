#include <iostream>
#include "mean.hpp"
using std::cout, std::endl;

int main(int argc, char **argv)
{
  int n = 4;
  unsigned char uc[] = {1,2,3,4};
  float fl[] = {1.0,2.0,3.0,4.0};  
  cout << mean<unsigned char>(uc, n) << endl;
  cout << mean<float>(fl, n) << endl;
}
