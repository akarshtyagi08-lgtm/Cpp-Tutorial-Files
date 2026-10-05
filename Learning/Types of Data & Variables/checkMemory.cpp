#include <iostream>

int main(){
  // Make a variable
  int number {0b00001111};

  // Print the size
  std::cout << "Number " << number << " is taking " << sizeof(number) << " bytes in memory";
  
  return 0;
}