/*
You can use Signed or Unsigned in a int variable, in C++.

if you will use Signed you can store both positive values and Nagative Values.

but if you use unsigned you can only store Positive values.
*/

#include <iostream>

int main(){
   // Use signed for both pos and neg
  signed int signed_int1 {15};
  signed int signed_int2 {-15};

  // Use unsigned for only positive
  unsigned int unsigned_int1 {15};
  unsigned int unsigned_int2 {-15}; // This code will give error since in unsigned we can only store positive intergers and not negative intergers
  
  return 0;
}