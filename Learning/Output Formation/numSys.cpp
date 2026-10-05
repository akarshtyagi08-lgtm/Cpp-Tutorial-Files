// We can force the compiler to print the number in decimals (std::dec), hexadecimal (std::hex), and octadecimal (std::oct)
// These system doesn't affact double or floating point numbers

#include <iostream>

int main(){
  
  int num1 {123};
  int num2 {-123};
  double num3 {123.456};

  // Default base system
  std::cout << "Default Base System:" << std::endl;
  std::cout << "num1: " << num1 << std::endl;
  std::cout << "num2: " << num2 << std::endl;
  std::cout << "num3: " << num3 << std::endl;

  std::cout << std::endl;
  std::cout << "----------------------" << std::endl;
  std::cout << std::endl;
  std::cout << std::endl;

  // With dec, hex, and oct
  std::cout << "With dec, hex, and oct:" << std::endl;
  std::cout << "num1 (dec): " << std::dec << num1 << std::endl;
  std::cout << "num2 (hex): " << std::hex << num2 << std::endl;
  std::cout << "num3 (oct): " << std::oct << num3 << std::endl;
  
  return 0;
}