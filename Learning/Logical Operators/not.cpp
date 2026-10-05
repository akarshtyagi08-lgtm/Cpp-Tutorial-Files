// There are mainly three types of logical operators in C++ one of them is 'not (not)' This is used to convert the input To the opposite for example if the input is false it converts the output to True and if the import is true it converts the output to false

#include <iostream>

int main(){

  bool input;

  // Make the output be true/false instead of 1/0
  std::cout << std::boolalpha;

  // Lets see if the input is true
  input = true;
  std::cout << "true: " << (not input) << std::endl;
  
  // Lets see if the input is false
  input = false;
  std::cout << "false: " << (not input) << std::endl;
  
  return 0;
}