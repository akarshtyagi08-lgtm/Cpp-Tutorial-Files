#include <iostream>

int main(){
  int salary;
  int expenses;

  std::cout << "Please enter your salary: ";
  std::cin >> salary;
  std::cout << "Please enter your expenses: ";
  std::cin >> expenses;

  int savings = salary - expenses;
  
  std::cout << "Your Salary is " << salary << ", and your expenses are " << expenses << ", so your savings are " << savings;
  
  return 0;
}