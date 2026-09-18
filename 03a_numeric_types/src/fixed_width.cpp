// Fixed width integers.

#include <cstdint>
#include <print>
using std::print;

int main(void)
{
  print("sizeof(int8_t) =  {}\n", sizeof(int8_t));
  print("sizeof(int16_t) = {}\n", sizeof(int16_t));
  print("sizeof(int32_t) = {}\n", sizeof(int32_t));
  print("sizeof(int64_t) = {}\n", sizeof(int64_t));
  return 0;
}
