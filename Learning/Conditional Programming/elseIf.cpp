// We can use the else if statement with if statement If the if statement is not to the elf if statement will be checked if that helps if a statement is not true the other will be checked and it will continue until all the Else if you statement R2 Or we will not run or execute any else if statement if none are true And after that it will execute the statement

#include <iostream>

int main(){

  bool red {false};
  bool yellow {true};
  bool green {false};

  // If the light is red then stop
  if (red) {
    std::cout << "Stop!" << std::endl;
  }
  // If the light is yellow, slow down
  else if (yellow) {
    std::cout << "Slow down!" << std::endl;
  }
  // Else (Light is green), Go
  else {
    std::cout << "Go!" << std::endl;
  }

  return 0;
}