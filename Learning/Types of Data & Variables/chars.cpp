// You can also use ASCII in C++ somthing like this: 

// 65 != int 65, its
// 65 == 'A'

#include <iostream>

int main(){
  
  // This is A not 65
  char a {65};

  // Let's check
  std::cout << "Char a is: " << a << std::endl;
  
  return 0;
}