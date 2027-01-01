#include <iostream>
#include <random>

int random_number(){
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> distr(1, 100);
  return distr(gen);
}

int main(){
  int number {random_number()};
  int guess {};

  while (guess != number) {
    std::cout << "Guess the Number (1-100): ";
    std::cin >> guess;

    if (guess > number) {
      std::cout << "Too High!\n";
    }
    else if (guess < number) {
      std::cout << "Too Low!\n";
    }
    else if (guess == number) {
      std::cout << "\nCongrats! You guess the number " << number << " Successfully!\nHave a Good day!\n";
      break;
    }
    else {
      std::cout << "Please try enter a number (between 1 and 100)\n\n";
    }
  }
}