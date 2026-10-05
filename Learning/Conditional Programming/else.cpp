// We can use the else statement with If statement if the statement is false the area statement will be Executed But if the if a statement is true the else statement will not be a Executed

#include <iostream>

int main(){

  bool green_light {true};

  // if the light is green then go, else (red light) stop.
  if (green_light) {
    std::cout << "Go!" << std::endl;
  } else {
    std::cout << "Stop!" << std::endl;
  }

  return 0;
}