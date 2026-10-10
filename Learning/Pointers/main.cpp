#include <iostream>

int main(){
  
  // Initilizing and declaring pointer
  int* p_number {};

  // We can also use Nullptr
  int* p_number1 {nullptr};

  // It doesnt matter if you out star* on any side
  int* p_number2 {};
  int * p_number3 {};
  int  *p_number4 {};

  // If you define like this:
  int* p_number5 {}, its_int_not_ptr {};
  // Its Pointer      this is simple int

  //  We can use & to get value from another variable
  int int_var {45};
  int* p_int {&int_var};
  
  return 0;
}