// We can use auto for letting the compiler choose the var type by itself (e.g., int, float, double, long, long long, char, etc...)

#include <iostream>

int main(){

  auto var1 {15}; // int
  auto var2 {15.0}; // double
  auto var3 {15.0f}; // float
  auto var4 {15.0l}; // long double
  auto var5 {'a'}; // char
  auto var6 {123u}; // unsigned int
  auto var7 {123ul}; // unsigned long
  auto var8 {123ll}; // long long
  
  return 0;
}