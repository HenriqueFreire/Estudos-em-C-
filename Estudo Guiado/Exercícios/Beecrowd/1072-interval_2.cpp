#include <iostream>

int main(){
  int n_nums , temp;
  int count_in = 0;
  int count_out = 0;

  std::cin >> n_nums;
  
  for(int i = 1; i <= n_nums; ++i){
    std::cin >> temp;

    if(temp < 10 || temp > 20){
      ++count_out;
    }else{
      ++count_in;
    }
  }

  std::cout << count_in << " in\n";
  std::cout << count_out << " out\n";

  return 0;
}