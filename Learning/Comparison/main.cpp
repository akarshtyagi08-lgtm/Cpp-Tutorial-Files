// In C++ We can use signs like Greater than, Less than, Greater than or equals to, less than or equals to, Equals to, and not equals to 

// <, >, <=, >=, ==, !=

#include <iostream>

int main(){
   
  int value1 {10};
  int value2 {20};

  // Lets see

  // Make the output be true/false instead of 0/1
  std::cout << std::boolalpha;
  
  std::cout << "value1 > value2: " << (value1 > value2) << std::endl;
  std::cout << "value1 < value2: " << (value1 < value2) << std::endl;
  std::cout << "value1 <= value2: " << (value1 <= value2) << std::endl;
  std::cout << "value1 >= value2: " << (value1 >= value2) << std::endl;
  std::cout << "value1 == value2: " << (value1 == value2) << std::endl;
  std::cout << "value1 != value2: " << (value1 != value2) << std::endl;
  
  return 0;
}