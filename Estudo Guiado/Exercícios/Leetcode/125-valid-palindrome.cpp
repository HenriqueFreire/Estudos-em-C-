#include <iostream>
#include <string>
#include <cctype>    

class Solution {
public:
  bool isPalindrome(std::string s) {
    std::string textoLimpo;
    for ( char c : s ){
      if(std::isalnum(static_cast<unsigned char>(c))){
        textoLimpo.push_back(std::tolower(static_cast<unsigned char>(c)));
      }
    }

    int p_comeco = 0;
    int p_final = textoLimpo.length() - 1;

    while (p_comeco < p_final){
      if (textoLimpo[p_comeco] != textoLimpo[p_final]){
        return false;
      }
      ++p_comeco;
      --p_final;
    }
    return true;
  }
};