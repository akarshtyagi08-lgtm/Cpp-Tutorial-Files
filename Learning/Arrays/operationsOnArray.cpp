// We can also perform operations (e.g., +, -, ×, ÷ and more) on a array element

#include <iostream>

int main(){

  // Make a array
  int arr [10] {10,20,30,40,50,60,70,80,90,100};

  // Orignal Value of Array
  std::cout << "Orignal: " << arr << std::endl;

  // Squared Array using loop
  for (int i{0}; i<9; ++i) {
    std::cout << i << std::endl;
  }

  return 0;
}