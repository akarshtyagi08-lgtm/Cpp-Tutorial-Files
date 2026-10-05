// In C++ plus there are Three types of logical Operators One of them is 'and (&&)' You can use this operators to compare values that are in Boolean form For example If you want To use and And you want the value Like the output of and be true Both the input values should be true Also And if one of them is false the output will be false and if both are false the output will be also false so the rule Is that you will need Both the input to be true For the output to be true all the output will be false always.

#include <iostream>

int main(){

  bool input1;
  bool input2;

  // Make the output be true/false instead of 1/0
  std::cout << std::boolalpha;
  
  // Lets see if both are false
  input1 = false;
  input2 = false;
  
  std::cout << "false and false: " << (input1 && input2) << std::endl;

  // Lets see if one is false
  input1 = true;
  input2 = false;
  
  std::cout << "true and false: " << (input1 && input2) << std::endl;
  
  // Lets see if both are true
  input1 = true;
  input2 = true;
  
  std::cout << "true and true: " << (input1 && input2) << std::endl;
  
  return 0;
}