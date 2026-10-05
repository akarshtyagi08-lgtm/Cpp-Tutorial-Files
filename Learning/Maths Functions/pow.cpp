// We can use the cmath library to perform power (e.g., Square, Cube or any number) on a number

#include <iostream>
#include <cmath>

int main(){

  // To get the square of 8
  std::cout << "Square of 8 (8²): " << std::pow(8, 2) << std::endl;

  // To get cube of 8
  std::cout << "Cube of 8 (8³): " << std::pow(8, 3) << std::endl;

  // To get power 5 of 8
  std::cout << "Power 5 of 8 (8⁵): " << std::pow(8, 5) << std::endl;

  return 0;
}