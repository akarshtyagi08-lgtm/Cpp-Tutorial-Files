#include <iostream>
#include <random>
#include <string>

int bot_move(){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(1, 3);
  return distr(gen);
}

int main(){

  int user {};
  int user_score {};
  int bot_score {};

  while (true) {
    int bot {bot_move()};
    
    try {
      std::cout << "\nEnterable Numbers: \n\n1. Rock\n2. Paper\n3. Scissors\n4. Exit\n\nEnter: ";
      std::cin >> user;

      if (user == bot) {
        std::cout << "\nUser: " << user << " Bot: " << bot << " Hence, this was a tie (+0)\n";
      }
      if (user != bot) {
        if (user == 1 && bot == 2) {
          bot_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, bot wins (-1)\n";
        }
        if (user == 1 && bot == 3) {
          user_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, user wins (+1)\n";
        }
        if (user == 2 && bot == 1) {
          user_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, user wins (+1)\n";
        }
        if (user == 2 && bot == 3) {
          bot_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, bot wins (-1)\n";
        }
        if (user == 3 && bot == 1) {
          bot_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, user wins (-1)\n";
        }
        if (user == 3 && bot == 2) {
          user_score++;
          std::cout << "\nBot: " << bot << " User: " << user << " Hence, bot wins (+1)\n";
        }
        if (user == 4) {
          std::cout << "\nThanksfor playing!\n";
          std::cout << "User Score: " << user_score << " Bot score: " << bot_score << "\n";
          break;
        }
      }
    } 
    catch (...) {
      std::cout << "Try entering a number:\n\n1. Rock\n2. Paper\n3.Scissors\n4. Help\n";
    }
  }
  
  return 0;
}