#include <iostream>
#include <random>
#include <string>

std::string coinToss(){
  const std::vector<std::string> outcomes = {"Heads", "Tails"};
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> distr(0, 1);
  return outcomes[distr(gen)];
}

int main(){
  int tossAmount {};
  int initialAmount {};
  int tails {};
  int heads {};
  std::cout << "How many times do you want to toss the coin? ";
  std::cin >> tossAmount;
  std::cout << "\n";

  while (tossAmount > initialAmount) {
    std::string result {coinToss()};
    std::cout << "Rusult: " << result << "\n";
    if (result == "Heads") {
      heads++;
    }
    else if (result == "Tails") {
      tails++;
    }
    else {
      std::cout << "Unknown Error Occurred!" << "\n";
      break;
    }
    ++initialAmount;
  }

  std::cout << "\n-------- Result --------\n\nNo. of Heads: " << heads << "/" << tossAmount << "\nNo. of Tails: " << tails << "/" << tossAmount << "\n\n";
  
  return 0;
}