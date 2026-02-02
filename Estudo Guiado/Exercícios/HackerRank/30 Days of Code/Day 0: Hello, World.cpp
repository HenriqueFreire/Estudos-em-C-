#include <iostream>

int main(){
  std::string input_string;
  std::getline(std::cin, input_string);

  std::cout << "Hello, World." << '\n';
  std::cout << input_string << '\n';
  
  return 0;
}