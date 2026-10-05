// here are many ways in C plus plus to increment and decriment and value Some of the most common ways are:

// 1. value+increment (increment by the increment value)

// 2. value++ (increment by 1)

// 3. value-decriment (decriment by the decriment value)

// 4. value-- (decriment by 1)

// There are also prefix and postfix That you can handle By something like this Currently you had mean an increment by adding a value By telling the compiler to add the value in front of it That is postfix If you want them prefix you will have to make the plus sign before the value And put that value before the value By this way If you Decrement By private it will Automatically decreement cement in its place And if you will decreement Using postfix it will Remained in After Line or the Like where the line is ended After that line Same within increment

#include <iostream>

int main(){

  int value {5};
  
  // lets increment
  // There are four ways:
  
  // 1. :
  value = value+1;
  // 2. : 
  value++;
  // 3. (prefix):
  value = 1+value;
  // 4. (prefix):
  ++value;

  // Lets decreement
  // There are four way
  
  // 1. :
  value = value-1;
  // 2. :
  value--;
  // 3. (prefix):
  value = 1-value;
  // 44. (prefix):
  --value;
  
  return 0;
}