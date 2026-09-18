// The width (in C bytes) of every flavor of integers.

#include <print>
using std::print;

int main(int argc, char **argv)
{
    /* sizeof() applied to types. */
    print("Sizes (in bytes) of different flavors of integers:\n\n");
    
    print("A char is           {} byte long.\n", sizeof(char));
    print("A signed char is    {} byte long.\n", sizeof(signed char));
    print("An unsigned char is {} byte long.\n\n", sizeof(unsigned char));

    print("A short is               {} bytes long.\n", sizeof(short));
    print("A short int is           {} bytes long.\n", sizeof(short int));
    print("A signed short is        {} bytes long.\n", sizeof(signed short));        
    print("A signed short int is    {} bytes long.\n", sizeof(signed short int));
    print("An unsigned short is     {} bytes long.\n", sizeof(unsigned short));    
    print("An unsigned short int is {} bytes long.\n\n", sizeof(unsigned short int));

    print("An int is          {} bytes long.\n", sizeof(int));
    print("A  signed int is   {} bytes long.\n\n", sizeof(signed int));    
    print("An unsigned int is {} bytes long.\n\n", sizeof(unsigned int));

    print("A long is               {} bytes long.\n", sizeof(long));    
    print("A long int is           {} bytes long.\n", sizeof(long int));
    print("A signed long is        {} bytes long.\n", sizeof(signed long));        
    print("A signed long int is    {} bytes long.\n", sizeof(signed long int));
    print("An unsigned long is     {} bytes long.\n", sizeof(unsigned long));    
    print("An unsigned long int is {} bytes long.\n\n", sizeof(unsigned long int));

    print("A long long is               {} bytes long.\n", sizeof(long long));    
    print("A long long int is           {} bytes long.\n", sizeof(long long int));
    print("A signed long long is        {} bytes long.\n", sizeof(signed long long));
    print("A signed long long int is    {} bytes long.\n", sizeof(signed long long int));
    print("An unsigned long long is     {} bytes long.\n", sizeof(unsigned long long));    
    print("An unsigned long long int is {} bytes long.\n\n", sizeof(unsigned long long int));
    return 0;
}
