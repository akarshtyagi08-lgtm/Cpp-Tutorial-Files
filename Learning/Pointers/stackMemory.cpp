#include <iostream>

int main(){

  int number {12}; // Stack memory
  int* p_number = &number;

  std::cout << "Number: " << number << std::endl;
  std::cout << "Pointer: " << *p_number << std::endl;
  std::cout << "&number: " << &number << std::endl;

  return 0;
}