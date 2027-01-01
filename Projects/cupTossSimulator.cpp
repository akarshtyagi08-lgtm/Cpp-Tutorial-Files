#include <iostream>
#include <random>
#include <string>

std::string cupToss(){
  const std::vector<std::string> outcomes = {"Bottom", "Upside down on top", "Upside down on side"};
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> distr(0, 2);
  return outcomes[distr(gen)];
}

int main(){
  int tossAmount {};
  int initialAmount {};
  int bottom {};
  int upsideDownOnTop {};
  int upsideDownOnSide {};
  std::cout << "How many times do you want to toss the Cup? ";
  std::cin >> tossAmount;
  std::cout << "\n";

  while (tossAmount > initialAmount) {
    std::string result {cupToss()};
    std::cout << "Rusult: " << result << "\n";
    if (result == "Bottom") {
      bottom++;
    }
    else if (result == "Upside down on top") {
      upsideDownOnTop++;
    }
    else if (result == "Upside down on side") {
      upsideDownOnSide++;
    }
    else {
      std::cout << "Unknown Error Occurred!" << "\n";
      break;
    }
    ++initialAmount;
  }

  std::cout << "\n-------- Result --------\n\nNo. of Bottom: " << bottom << "/" << tossAmount << "\nNo. of UpDown Top: " << upsideDownOnTop << "/" << tossAmount << "\nNo. of UpDown on Side: " << upsideDownOnSide << "/" << tossAmount << "\n\n";
  
  return 0;
}