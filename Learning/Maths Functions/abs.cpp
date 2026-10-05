// We can use the cmath library to get abs (absolute value) of a number using std::abs()

#include <iostream>
#include <cmath>

int main(){

  double number {-15.1678};

  // Default
  std::cout << "Default: " << number << std::endl;

  // Abs
  std::cout << "With Abs: " << std::abs(number) << std::endl;

  return 0;
}