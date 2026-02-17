#include <string>
#include <map>

class Solution {
public:
    int romanToInt(string s) {
      std::map<char, int> romanValues;
      int previValue = 0; 
      int finalNumber = 0;

      romanValues['I'] = 1;
      romanValues['V'] = 5;
      romanValues['X'] = 10;
      romanValues['L'] = 50;
      romanValues['C'] = 100;
      romanValues['D'] = 500;
      romanValues['M'] = 1000;

      for (int i = s.length() - 1; i >= 0; --i){
        int actualValue = romanValues[s[i]];

        if (actualValue < previValue){
          finalNumber -= actualValue;
        } else{
          finalNumber += actualValue;
        }
            
        previValue = actualValue;
      }
      
      return finalNumber;
    }
};