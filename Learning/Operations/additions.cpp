//We can do additions in C++ using simple '+' sign.

#include <iostream>

int main(){

  int num1 {10};
  int num2 {90};

  // This is going to be the sum of num1 and num2, or maybe 100
  int result {num1 + num2};

  // Let's see the result
  std::cout << "Result: " << result;
  
  return 0;
}