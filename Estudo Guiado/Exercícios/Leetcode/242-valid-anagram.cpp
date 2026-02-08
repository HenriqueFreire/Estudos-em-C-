#include <iostream>
#include <string>
#include <array>

class Solution {
public:
  bool isAnagram(std::string s, std::string t) {

    if (s.length() != t.length()) {
      return false;
    }

    std::array<int, 26> char_counts{};

    for (char c : s) {
      char_counts[c - 'a']++;
    }

    for (char c : t) {
      char_counts[c - 'a']--;
    }

    for (int count : char_counts) {
      if (count != 0) {
        return false;
      }
    }

    return true;
  }
};