#include <iostream>
#include <string>

int main(){
  int age;
  std::string name;

  std::cout << "Please enter your Name and Age:\n";
  std::cin >> name;
  std::cin >> age;

  std::cout << "Your Name is " << name << " And your age is " << age;
  
  return 0;
}