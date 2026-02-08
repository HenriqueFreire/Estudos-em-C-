#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
  std::vector<char> final;
    void reverseString(std::vector<char>& s) {
      int left = 0;
      int right = s.size() -1;

      while (left < right){
        std::swap(s[left], s[right]);
        ++left;
        --right;
      }
    }
};