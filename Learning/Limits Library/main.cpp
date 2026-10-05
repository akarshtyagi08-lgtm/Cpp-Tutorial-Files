// The limits Library can be used to get the limit of a number with functions like lowest, min and max, in here we are going to see max

#include <iostream>
#include <limits>

int main(){

  // Short
  std::cout << "The range for short is from " << std::numeric_limits<short>::min() << " to " << std::numeric_limits<short>::max() << std::endl << std::endl;

  // Unsigned Short
  std::cout << "The range for unsigned short is from " << std::numeric_limits<unsigned short>::min() << " to " << std::numeric_limits<unsigned short>::max() << std::endl << std::endl;

  // int
  std::cout << "The range for int is from " << std::numeric_limits<int>::min() << " to " << std::numeric_limits<int>::max() << std::endl << std::endl;

  // Unsigned int
  std::cout << "The range for Unsigned int is from " << std::numeric_limits<unsigned int>::min() << " to " << std::numeric_limits<unsigned int>::max() << std::endl << std::endl;

  // long
  std::cout << "The range for long is from " << std::numeric_limits<long>::min() << " to " << std::numeric_limits<long>::max() << std::endl << std::endl;

  // float
  std::cout << "The range for float is from " << std::numeric_limits<float>::min() << " to " << std::numeric_limits<float>::max() << std::endl << std::endl;
  
  // float (with lowest)
  std::cout << "The range for float (with lowest) is from " << std::numeric_limits<float>::lowest() << " to " << std::numeric_limits<float>::max() << std::endl << std::endl;
  
  // double (with lowest)
  std::cout << "The range for double (with lowest) is from " << std::numeric_limits<double>::lowest() << " to " << std::numeric_limits<double>::max() << std::endl << std::endl;
  
  // long double (with lowest)
  std::cout << "The range for long double (with lowest) is from " << std::numeric_limits<long double>::lowest() << " to " << std::numeric_limits<long double>::max() << std::endl << std::endl;
  
  return 0;
}