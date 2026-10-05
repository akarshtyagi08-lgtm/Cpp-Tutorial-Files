// In C++ there are mainly three types of logical operators One of them is 'or (||)' This can be used for competing Two values The output will be true if one of the input is true and the output will be false if or if both of the values are false Even if one values to the output will be true And if none are true it will be always false And if both are true the output will be again true

#include <iostream>

int main(){

  bool input1;
  bool input2;

  // Let the output be true/false instead of 1/0
  std::cout << std::boolalpha;

  // If both are false
  input1 = false;
  input2 = false;
  std::cout << "false and false: " << (input1 || input2) << std::endl;
  
  // If one is true
  input1 = true;
  input2 = false;
  std::cout << "true and false: " << (input1 || input2) << std::endl;
  
  // If both are true
  input1 = true;
  input2 = true;
  std::cout << "true and true: " << (input1 || input2) << std::endl;
  
  return 0;
}