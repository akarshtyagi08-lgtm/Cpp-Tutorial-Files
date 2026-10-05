// We can use 'flush' in C++ to print the output directly in the terminal, thisight not affact small programs but can be helpful in some places

// This is to make sure that our massage is successful printed on the console

#include <iostream>

int main(){

  std::cout << "This is a nice massage..." << std::endl << std::flush;
  
  return 0;
}