#include <iostream>

int main(){

  int* p_number {nullptr};
  p_number = new int;

  // Now even with nullptr, we can stire value in it

  *p_number = 25;

  std::cout << "p_number: " << *p_number << std::endl;

  // Now after the prgram is finished, we should return that memory back to OS

  delete p_number;
  p_number = nullptr;

  return 0;
}