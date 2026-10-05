#include <iostream>

int main(){

  int i {0};
  int count {1000000+1};

  while (i < count) {
    std::cout << "Hello, World! " << i << "th time!" << std::endl;
    ++i;
  }

  return 0;
}