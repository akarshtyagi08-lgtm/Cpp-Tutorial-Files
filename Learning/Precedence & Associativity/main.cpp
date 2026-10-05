// In C++ there is associativity and precidence That is The way in the direction of solving Um Caution or mathematical equation That we can control Using C++ and decide from this direction to vistroads and go and which One to solve first There are different precidence and different associativity.

#include <iostream>

int main(){

  int a {6};
  int b {3};
  int c {8};
  int d {9};
  int e {3};
  int f {2};
  int g {5};

  int result {a + b * c - d / e - f + g};

  std::cout << "Result: " << result << std::endl;

  result = a / b * c + d - e + f;

  std::cout << "Result: " << result << std::endl;
    
  return 0;
}

// Summary: These rules Are predefined by               C++ And this is how C++                    evaluates calculations and                 equations You can also use                 brackets To specify Which                  Part to solve first in the                 equation Just like how we can              do in BODMAS.