// We can use ternary operators in C++ to make if else statements shorter

#include <iostream>

int main(){

  int x {10};
  int y {15};

  int result = (x > y)? x : y;

  std::cout << "Max: " << result << std::endl;
  
  return 0;
}