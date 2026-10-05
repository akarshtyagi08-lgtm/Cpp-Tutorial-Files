#include <iostream>

int main(){

  double arr[10] {2,4,6,8,10,12,14,16,18,20};

  for (auto i:arr) {
    std::cout << "Value: " << i << std::endl;
  }

  return 0;
}