// Do while loops are just while loops just the only catch is, unlike while loop it doesn't checks the condition first and then run code, instead it runs the code first then it checks the condition 

#include <iostream>

int main(){

  int i {0};
  int count {10};

  // First it will run the loop
  do {
    std::cout << "Hello, World! " << i << "th time!" << std::endl;
    ++i;
  } while (i < count);

  return 0;
}