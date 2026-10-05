// We can perform the vision in C++ using the sign '/' But there is a catch It will never return a decimal number

#include <iostream>

int main(){

  int num1 {1000};
  int num2 {10};

  // The result will be the division of num1 and num2, maybe 100
  int result {num1 / num2};

  // Let's see
  std::cout << "Result: " << result;
  
  return 0;
}