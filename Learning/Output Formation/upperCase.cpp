// In C++ we can make the text output to uppercase (std::uppercase). This feature can be usefull in some applications.

#include <iostream>
#include <string>

int main(){
  std::string text {"Hello, World!"};

  // The default output
  std::cout << "Default: " << text << std::endl;

  // uppercase
  std::cout << std::uppercase;
  std::cout << "Uppercase: " << text << std::endl;
  
  return 0;
}