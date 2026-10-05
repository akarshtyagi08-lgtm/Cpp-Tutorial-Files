// We can use this '%' sign To perform Division And get the remainder Only

#include <iostream>

int main(){

  int num1 {1000};
  int num2 {157};

  // Will be the remainder of num1 and num2, or maybe 58
  auto result {num1 % num2};

  // Let's see
  std::cout << "Result: " << result;
  
  return 0;
}