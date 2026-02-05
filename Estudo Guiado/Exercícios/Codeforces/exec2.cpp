#include <iostream>
#include <string>
#include <map>
#include <algorithm> 

void resolver(){
  int n;
  std::cin >> n; 

  std::string s, t;
  std::cin >> s >> t; 

  std::map<char, int> contagem_s;
  std::map<char, int> contagem_t;

  for(char c : s){
    contagem_s[c]++;
  }

  for(char c : t){
    contagem_t[c]++;
  }

  if(contagem_s == contagem_t){
    std::cout << "YES\n";
  }else{
    std::cout << "NO\n"; 
  }
}

int main(){
  int q;
  std::cin >> q;
  while(q--){
    resolver();
  }

  return 0;
}

// 31ms	0KB