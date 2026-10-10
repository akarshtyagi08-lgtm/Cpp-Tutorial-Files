#include <iostream>
#include <chrono>
#include <string>

int main(){


  std::string password;

  std::cout << "Enter Your Password to begin cracking: \n\n";
  std::getline(std::cin, password);

  std::cout << "\n\nThanks, Cracking has begin: \n\n";

  const std::string charset = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789@#$&+-!?* ";

  std::string guess = "";
  
  auto start = std::chrono::steady_clock::now();

  for (size_t i = 0; i < password.length(); ++i) {
    for (char c : charset) {
      if (c == password[i]) {
        std::cout << "Guess: " << guess + c << std::endl;
        guess += c;
        break;
      }
    }
  }

  std::cout << std::endl << "Password Found: " << guess << std::endl;

  auto end = std::chrono::steady_clock::now();

  auto total_time = std::chrono::duration_cast<std::chrono::microseconds>(end - start);

  std::cout << std::endl << "Time Taken: " << total_time.count() << "μs" << std::endl;
  
  return 0;
}