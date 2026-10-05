#include <iostream>
#include <string>

int main(){
  std::string name;
  int age;

  std::cout << "Please enter your Name and Age:\n";

  std::getline(std::cin, name);
  std::cin >> age;

  std::cout << "Hello " << name << " you are " << age << " years old!";
  
  return 0;
}