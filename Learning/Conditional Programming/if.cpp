// In C++ we can use the if statement to check if a value is true and then if its true perform that task other wise don't perform it

#include <iostream>

int main(){

  bool red_light {false};
  bool yellow_light {false};
  bool green_light {true};
  bool police_stop {false};

  if (red_light) {
    std::cout << "Stop!" << std::endl;
  }

  if (yellow_light) {
    std::cout << "Slow Down!" << std::endl;
  }

  if (green_light) {
    std::cout << "Go!" << std::endl;
  }

  if (police_stop) {
    std::cout << "Stop Immediately (Police Siren)!" << std::endl;
  }

  return 0;
}