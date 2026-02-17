#include <iostream>
#include <vector>
#include <algorithm>

int main(){
  int N;
  std::cin >> N;
  
  std::vector<int> numbers(N);

  for (size_t i = 0; i < N; ++i){
    std::cin >> numbers[i];
  }

  int left_ptr = 0;
  int right_ptr = numbers.size() - 1;

  while (left_ptr < right_ptr){
    std::swap(numbers[left_ptr], numbers[right_ptr]);
    ++left_ptr;
    --right_ptr;
  }

  for (int itens : numbers){
    std::cout << itens << " ";
  }
  

  return 0;
}
