#include <iostream>
#include <string>
#include <vector>

int main(){
  int T; 
  std::cin >> T;  

  for (int t_case = 0; t_case < T; ++t_case){ 
    std::string s;
    std::cin >> s;

    std::string even_chars = "";
    std::string odd_chars = "";

    for (size_t char_idx = 0; char_idx < s.length(); ++char_idx){ 
      if (char_idx % 2 == 0) {
        even_chars += s[char_idx];
      } else {
        odd_chars += s[char_idx];
      }
    }
    
    std::cout << even_chars << " " << odd_chars << '\n';
  }
  
  return 0;
}
