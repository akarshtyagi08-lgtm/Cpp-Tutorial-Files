// In C++ we can use endl to add a new line in the output for formatimg the output

#include <iostream>

int main(){

  // Without endl
  std::cout << "Hello";
  std::cout << "World";

  // With endl
  std::cout << std::endl;
  std::cout << std::endl;
  std::cout << "Hello" << std::endl;
  std::cout << "World" << std::endl;

  // We can also use \n instead of endl
  std::cout << std::endl;
  std::cout << "Hello\n";
  std::cout << "World\n";
  
  return 0;
}