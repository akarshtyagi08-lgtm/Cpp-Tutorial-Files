// In C++ we can use set 'setw()' to set the width between the Output text this can be very helpful in formatting our output.
// This is very helpful I'm making the text output very very Good And formatted Also Pandas Library from Python also uses this to format its output 

#include <iostream>
#include <iomanip>

int main(){

  std::cout << std::endl;
  
  // Unformatted text output
  std::cout << "Unformatted table: " << std::endl << std::endl;
  std::cout << "Daniel" << " " << "Gray" << " 25" << std::endl;
  std::cout << "Stanley" << " " << "Woods" << " 33" << std::endl;
  std::cout << "Jordan" << " " << "Parker" << " 45" << std::endl;
  std::cout << "Joe" << " " << "Ball" << " 21" << std::endl;
  std::cout << "Josh" << " " << "Carr" << " 27" << std::endl;
  std::cout << "Izaiah" << " " << "Robinson" << " 29" << std::endl;

  // Make a line space to seperate these two columns.
  std::cout << std::endl;
  std::cout << "--------------------------";
  std::cout << std::endl;
  std::cout << std::endl;

  // Formatted text output
  int width_to_set {10};
  int width_to_set_age {5};
  
  std::cout << std::setw(width_to_set) << "Formatted Table: " << std::endl << std::endl;
  std::cout << std::setw(width_to_set) << "Lastname" << std::setw(width_to_set) << "Firstname" << std::setw(width_to_set_age) << "Age" << std::endl;
  std::cout << std::setw(width_to_set) << "Daniel" << std::setw(width_to_set) << "Gray" << std::setw(width_to_set_age) << "25" << std::endl;
  std::cout << std::setw(width_to_set) << "Stanley" << std::setw(width_to_set) << "Woods" << std::setw(width_to_set_age) << "33" << std::endl;
  std::cout << std::setw(width_to_set) << "Jordan" << std::setw(width_to_set) << "Parker" << std::setw(width_to_set_age) << "45" << std::endl;
  std::cout << std::setw(width_to_set) << "Joe" << std::setw(width_to_set) << "Ball" << std::setw(width_to_set_age) << "21" << std::endl;
  std::cout << std::setw(width_to_set) << "Josh" << std::setw(width_to_set) << "Carr" << std::setw(width_to_set_age) << "27" << std::endl;
  std::cout << std::setw(width_to_set) << "Izaiah" << std::setw(width_to_set) << "Robinson" << std::setw(width_to_set_age) << "29" << std::endl;

  // We can also use "std::cout << std::left;"
  // We can also use "std::cout << std::right;" (default)
  // they can make the text on the left of the columm or at the right (default) of the column, lets see left now

  std::cout << std::endl;
  std::cout << "--------------------------";
  std::cout << std::endl;
  std::cout << std::endl;
  
  std::cout << std::left;
  std::cout << std::setw(width_to_set) << "Formatted Table (left): " << std::endl << std::endl;
  std::cout << std::setw(width_to_set) << "Lastname" << std::setw(width_to_set) << "Firstname" << std::setw(width_to_set_age) << "Age" << std::endl;
  std::cout << std::setw(width_to_set) << "Daniel" << std::setw(width_to_set) << "Gray" << std::setw(width_to_set_age) << "25" << std::endl;
  std::cout << std::setw(width_to_set) << "Stanley" << std::setw(width_to_set) << "Woods" << std::setw(width_to_set_age) << "33" << std::endl;
  std::cout << std::setw(width_to_set) << "Jordan" << std::setw(width_to_set) << "Parker" << std::setw(width_to_set_age) << "45" << std::endl;
  std::cout << std::setw(width_to_set) << "Joe" << std::setw(width_to_set) << "Ball" << std::setw(width_to_set_age) << "21" << std::endl;
  std::cout << std::setw(width_to_set) << "Josh" << std::setw(width_to_set) << "Carr" << std::setw(width_to_set_age) << "27" << std::endl;
  std::cout << std::setw(width_to_set) << "Izaiah" << std::setw(width_to_set) << "Robinson" << std::setw(width_to_set_age) << "29" << std::endl;

  // There is also internal justification just like left justification and write justification You can set it In the same way as you can set try justification and left justification as we saw in the code If we have our right justification that is by default And we have a float point or any number That has a negative sign or any sign That sign will be with the number But if you have internal justification That sign will be on the left and the number will be on the right This can be useful in some places where you have to justify the difference of positive number and a negative number But can be confusing also in some applications and some places
  // You can set it by 'std::cout << std::internal;'

  std::cout << std::endl;
  std::cout << "--------------------------";
  std::cout << std::endl;
  std::cout << std::endl;

  // Lets see without internal justification, with right justification

  std::cout << "With Right justification:" << std::endl;
  std::cout << std::right;
  std::cout << std::endl;
  std::cout << std::setw(10) << "Number" << std::endl;
  std::cout << std::setw(10) << -123.456;
  std::cout << std::endl;

  std::cout << std::endl;
  std::cout << "--------------------------";
  std::cout << std::endl;
  std::cout << std::endl;

  // Lets see with internal justification.

  std::cout << "With Internal justification:" << std::endl;
  std::cout << std::endl;
  std::cout << std::internal;
  std::cout << std::setw(10) << "Number" << std::endl;
  std::cout << std::setw(10) << -123.456;
  std::cout << std::endl;
  std::cout << std::endl;

  // We can also use 'setfill()' to Fill a character In between The spaces This can be helpful Then some applications but not everywhere can make the application or the output a bit Confusing For some users

  std::cout << std::endl;
  std::cout << "--------------------------";
  std::cout << std::endl;
  std::cout << std::endl;

  std::cout << std::setfill('-'); // Enter any character you will like to fill in-between the spaces.
  std::cout << std::setw(width_to_set) << "Formatted Table: " << std::endl << std::endl;
  std::cout << std::setw(width_to_set) << "Lastname" << std::setw(width_to_set) << "Firstname" << std::setw(width_to_set_age) << "Age" << std::endl;
  std::cout << std::setw(width_to_set) << "Daniel" << std::setw(width_to_set) << "Gray" << std::setw(width_to_set_age) << "25" << std::endl;
  std::cout << std::setw(width_to_set) << "Stanley" << std::setw(width_to_set) << "Woods" << std::setw(width_to_set_age) << "33" << std::endl;
  std::cout << std::setw(width_to_set) << "Jordan" << std::setw(width_to_set) << "Parker" << std::setw(width_to_set_age) << "45" << std::endl;
  std::cout << std::setw(width_to_set) << "Joe" << std::setw(width_to_set) << "Ball" << std::setw(width_to_set_age) << "21" << std::endl;
  std::cout << std::setw(width_to_set) << "Josh" << std::setw(width_to_set) << "Carr" << std::setw(width_to_set_age) << "27" << std::endl;
  std::cout << std::setw(width_to_set) << "Izaiah" << std::setw(width_to_set) << "Robinson" << std::setw(width_to_set_age) << "29" << std::endl;
  
  return 0;
}