#include <iostream>

int division(int num1, int num2){
  int result = num1 / num2;
  return result;
}

int main(){
  int num1;
  int num2;

  std::cout << "Enter Num1: ";
  std::cin >> num1;
  std::cout << "Enter Num2: ";
  std::cin >> num2;

  std::cout << "Result: " << division(num1, num2);
  
  return 0;
}