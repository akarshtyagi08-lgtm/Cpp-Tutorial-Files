// We can use the '*' sign to perform multiplication in C++

#include <iostream>

int main(){

  int num1 {10};
  int num2 {10};

  // The result will be the multiplication of num1 and num2, maybe 100
  int result {num1 * num2};

  //Let's see
  std::cout << "Result: " << result;
  
  return 0;
}