// We use C String in C++ to tell the compiler that you havw to stop here if we are using arrays to store chars

//  we can use \0 to signal a C String

// And we can also use "" double quotes to signal that.

// You can also use [value] and define the size of array, but there is a NOTE:- The size of the array should be 1 more than the actual values inside so that C++ can fit a C String in it automatically 

// If we not signal any C String, C++ will indefinitely go ahead in search of next character and will crash you program due to no memory as it will use all your computer's memory

#include <iostream>

int main(){

  // Using \0
  char a[] {'H', 'e', 'l', 'l', 'o', '\0'};

  // Using "" double quotes
  char b[] {"Hello"};

  // Using [value]
  char c[5+1] {'H', 'e', 'l', 'l', 'o'};
  
  return 0;
}