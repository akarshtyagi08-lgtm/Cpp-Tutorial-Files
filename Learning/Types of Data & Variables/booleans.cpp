// Boolean can be either true or false (0 or 1)

#include <iostream>

int main(){
  bool red_light {false};
  bool green_light {true};

  if (red_light == true){
    std::cout << "Stop!" << std::endl;
  } else {
    std::cout << "You can go!" << std::endl;
  }

  if (green_light == true){
    std::cout << "Light is Green";
  } else {
    std::cout << "Light is not green";
  }

  return 0;
}

// NOTE: Use boolalpha to get output as true or false instead of 0 or 1.