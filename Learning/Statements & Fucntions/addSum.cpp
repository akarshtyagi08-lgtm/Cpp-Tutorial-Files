#include <iostream>

int addSum(int number1, int number2){
  int sum = number1 + number2;
  return sum;
}

int main(){
  int number1 = 10;
  int number2 = 90;

  std::cout << "Sum of these two numbers is: " << addSum(number1, number2);
  
  return 0;
}