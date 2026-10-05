// We can also store characters in a array and use loops and other methods to print them

#include <iostream>

int main(){

  char massage[] {'h', 'e', 'l', 'l', 'o', '\0'};

  std::cout << "Massage: " << massage << std::endl;

  // Using loops
  for(auto c : massage){
    std::cout << c << std::endl;
  }

  return 0;
}