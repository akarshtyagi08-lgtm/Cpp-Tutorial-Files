// We can use the cmath library for getting square root and rounding a number

#include <iostream>
#include <cmath>

int main(){

  int num1 {144};
  double num2 {155.567};

  // Get Sqrt
  std::cout << "Square root of " << num1 << ": " << std::sqrt(num1) << std::endl;

  // Round the number
  std::cout << "Orignal Number: " << num2 << "\nRounded Number: " << std::round(num2) << std::endl;

  return 0;
}