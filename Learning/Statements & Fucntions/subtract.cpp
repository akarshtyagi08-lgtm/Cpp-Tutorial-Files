#include <iostream>

int subtract(int num1, int num2){
  int result = num1 - num2;
  return result;
}

int main(){
  int num1 = 110;
  int num2 = 10;

  std::cout << "Result: " << subtract(num1, num2);
  
  return 0;
}