#include <iostream>
#include <cctype>

int main(){

  char massage [] {"Hello Bro! How's is it going? Huh?"};

  int blank_count {};

  for (size_t i{0}; i < std::size(massage); ++i) {
    if(std::isblank(massage[i])){
      std::cout << "Found blank at index: " << i << "\n";
      ++blank_count;
    }
  }

  std::cout << "Total No. of blanks found: " << blank_count << std::endl;

  return 0;
}