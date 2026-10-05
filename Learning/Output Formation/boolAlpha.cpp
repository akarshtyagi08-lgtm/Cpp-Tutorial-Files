// You can use 'boolalpha' in C++ The bool output that is in bool form (0/1) to make it printed as True/False instead of 1/0. This makes it easier and faster to understand

#include <iostream>

int main(){
  bool input {true};
  bool other_input {false};
  
  // Without boolalpha
  std::cout << "Without boolalpha:" << std::endl;
  std::cout << "input: " << input << std::endl;
  std::cout << "other_input: " << other_input << std::endl;

  std::cout << std::endl;
  std::cout << "-------------------------";
  std::cout << std::endl;
  std::cout << std::endl;
  
  // With boolalpha
  std::cout << "With boolalpha:" << std::endl;
  std::cout << std::boolalpha;
  std::cout << "input: " << input << std::endl;
  std::cout << "other_input: " << other_input << std::endl;

  std::cout << std::endl;
  std::cout << "-------------------------";
  std::cout << std::endl;
  std::cout << std::endl;
  
  // You can disable boolalpha if its enabled like now by 'noboolalpha'.
  std::cout << "With noboolalpha:" << std::endl;
  std::cout << std::noboolalpha;
  std::cout << "input: " << input << std::endl;
  std::cout << "other_input: " << other_input << std::endl;
  
}