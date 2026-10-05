// We can do subtraction in C++ using the '-' sign

#include <iostream>

int main(){

  int num1 {110};
  int num2 {10};

  // The result will be the subtraction of num1 and num2 , maybe 100
  int result {num1 - num2};

  // Let's see
  std::cout << "Result: " << result;
  
  return 0;
}