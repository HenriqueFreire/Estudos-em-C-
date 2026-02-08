#include <iostream>
#include <string>

class Solution {
public:
  int strStr(std::string haystack, std::string needle) {

    if (needle.empty()){
      return 0;
    }
    
    if (haystack.length() < needle.length()){
      return -1;
    }  
    
    for (size_t i = 0; i <= haystack.length() - needle.length(); ++i){
      bool match = true;
      
      for (size_t j = 0; j < needle.size(); ++j){
        if(haystack[i + j] != needle[j]){
          match = false;
          break;
        }  
      }
      
      if (match){
        return i;
      }      
    }

    return -1;
  }
};