// We can use nasty statements in C++ for example if you want to check if two or more conditions are true we will first set first differently send then inside that if condition I will set second industry if conditioner so on and we'll print or show the result based on the if statement

#include <iostream>

int main(){

  bool red_light {false};
  bool green_light {true};
  bool police_stop {false};

  // If light is green and police hasn't stopped you can go else police will stop
  if (green_light) {
    if (!(police_stop)) {
      std::cout << "Go!" << std::endl;
    }
    if (police_stop) {
    std::cout << "Stop Immediately (Police Siren)!" << std::endl;
    }
  }

  // We can also use && (and) to check multiple conditions in once
  if (green_light && !(police_stop)) {
    std::cout << "Go!" << std::endl;
  }

  // We can also use | (or) to check two conditions and execute if any one condition is true

  return 0;
}