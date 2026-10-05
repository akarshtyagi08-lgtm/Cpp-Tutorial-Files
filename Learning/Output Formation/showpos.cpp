// In C++ you can use 'std::showpos;' to see the fork of number (e.g., Positive [+], or Negative [-])

#include <iostream>

int main(){
  
  int num1 {10};
  int num2 {-10};

  // Without showpos
  std::cout << "Without showpos:" << std::endl;
  std::cout << "num1: " << num1 << std::endl;
  std::cout << "num2: " << num2 << std::endl;

  std::cout << std::endl;
  std::cout << "---------------------" << std::endl;
  std::cout << std::endl;
  std::cout << std::endl;
  
  // With showpos
  std::cout << "With showpos:" << std::endl;
  std::cout << std::showpos;
  std::cout << "num1: " << num1 << std::endl;
  std::cout << "num2: " << num2 << std::endl;

  std::cout << std::endl;
  std::cout << "---------------------" << std::endl;
  std::cout << std::endl;
  std::cout << std::endl;

  // You can disable showpos by using noshowpos
  std::cout << "Without showpos:" << std::endl;
  std::cout << std::noshowpos;
  std::cout << "num1: " << num1 << std::endl;
  std::cout << "num2: " << num2 << std::endl;
  
  return 0;
}