// We can use the 'std::scientific' to force the compiler to convert numbers into scientific form (e.g., 1.657e+10)
// NOTE: This only works at these three types:

// 1. float
// 2. double
// 3. long double

// And will not show any effect in 'int'

#include <iostream>
#include <iomanip>

int main(){

  double number {123456.789};

  // Use setprecision to set precision so we can see all the numbers>
  std::cout << std::setprecision(10);

  // Default
  std::cout << "Default: " << number << std::endl;

  // In scientific notation
  std::cout << std::scientific;
  std::cout << "Scientific: " << number << std::endl;

  // For disabling it
  std::cout.unsetf(std::ios::scientific | std::ios::fixed);
  std::cout << "Again back to default: " << number << std::endl;
  
  return 0;
}