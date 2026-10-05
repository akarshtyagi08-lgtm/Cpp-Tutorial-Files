// We can use the cmath library to mayhs Functions like std::floor() to perform floor division and std::ceil() for ceil round

#include <iostream>
#include <cmath>

int main(){

  double number {15.15};

  // Default
  std::cout << "Default: " << number << std::endl;

  // With floor
  std::cout << "With floor: " << std::floor(number) << std::endl;

  // With ceil
  std::cout << "With ceil: " << std::ceil(number) << std::endl;

  return 0;
}