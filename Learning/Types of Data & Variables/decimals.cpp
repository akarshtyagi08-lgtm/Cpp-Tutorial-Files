/*

In C++ we can stire decimal numbers using float type, double type and long double type, difference:

1. float: This is simple and most commonly used type to store decimals.

2. double: This is just float type but here you can store more decimal numbers (e.g., if in float you can store 9.18916, in double you may can store more than it like 9.18916788319071...

3. long double: its just expanded double where you can store even more numbers than of double.

*/


#include <iostream>

int main(){
  
  float float_number {1.31478900f}; // add 'f', so C++ knows its float and not double

  double double_number {1.3147890076185196382628262586383746382};

  long double long_double {1.3147890076185196382628262586383746382827262726273836368373637383836383737383738373737377L};

  std::cout << "Size of float: " << sizeof(float_number) << " bytes\n";
  std::cout << "Size of double: " << sizeof(double_number) << " bytes\n";
  std::cout << "Size of long double : " << sizeof(long_double) << " bytes";
  
  return 0;
}