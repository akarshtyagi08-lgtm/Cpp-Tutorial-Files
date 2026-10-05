// We can use for loop for tasks like printing hello world 1 million times and task like these

#include <iostream>

int main(){

  // Lets print I love C++ 100000 times
  for (int i {}; i<1000000+1; ++i) {
    std::cout << "I love C++ " << i << "th time!"<<std::endl;
  }

  return 0;
}