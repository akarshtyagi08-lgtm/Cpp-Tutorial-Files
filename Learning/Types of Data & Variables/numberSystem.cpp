#include <iostream>

int main(){
  int number1 = 15; // In Decimal
  int number2 = 017; // In Octal
  int number3 = 0x0F; // In Hexadecimal
  int number4 = 0b00001111; // In Binary

  std::cout << "Number 1: " << number1 << std::endl;
  std::cout << "Number 2: " << number2 << std::endl;
  std::cout << "Number 3: " << number3 << std::endl;
  std::cout << "Number 4: " << number4;
  
  return 0;
}