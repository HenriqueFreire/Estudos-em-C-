#include <string>
#include <numeric>
#include <iostream>

class Solution {
public:
  char findTheDifference(std::string s, std::string t) {
    char xor_sum = 0;

    for (char c : s) {
      xor_sum ^= c;
    }

    for (char c : t) {
      xor_sum ^= c;
    }

    return xor_sum;
  }
};

int main() {
  Solution sol;
  std::cout << "s = \"abcd\", t = \"abcde\" -> " << sol.findTheDifference("abcd", "abcde") << std::endl;
  std::cout << "s = \"\", t = \"y\" -> " << sol.findTheDifference("", "y") << std::endl;
  std::cout << "s = \"ae\", t = \"aea\" -> " << sol.findTheDifference("ae", "aea") << std::endl;
  return 0;
}

