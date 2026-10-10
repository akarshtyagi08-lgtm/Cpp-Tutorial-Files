#include <iostream>
#include <random>

void fillRandomDigit(int arr[], int size){
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<int> distrib(0, 9);

  for (int i = 0; i < size; ++i) {
    arr[i] = distrib(gen);
  }
}

int main() {

  int code[4];

  fillRandomDigit(code, 4);

  std::cout << "Code: ";
  for (int i = 0; i < 4; ++i) {
    std::cout << code[i];
  }
  std::cout << "\n";

  int guess[] {};

  return 0;
}