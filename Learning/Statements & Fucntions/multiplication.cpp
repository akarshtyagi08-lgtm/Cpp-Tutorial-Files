#include <iostream>

int multiply(int num1, int num2){
  int result = num1 * num2;
  return result;
}

int main(){
  int num1 = 50;
  int num2 = 2;

  std::cout << "Result: " << multiply(num1, num2);
  
  return 0;
}