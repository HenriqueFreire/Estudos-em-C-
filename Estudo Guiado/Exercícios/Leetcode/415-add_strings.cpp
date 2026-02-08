#include <string>
#include <algorithm>
#include <iostream>

class Solution {
public:
  std::string addStrings(std::string num1, std::string num2) {
    std::string result = "";
    int i = num1.length() - 1;
    int j = num2.length() - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry) {
      int sum = carry;

      if (i >= 0) {
        sum += num1[i] - '0';
        i--;
      }

      if (j >= 0) {
        sum += num2[j] - '0';
        j--;
      }

      carry = sum / 10;
      result += std::to_string(sum % 10);
    }

    std::reverse(result.begin(), result.end());
    
    if (result.empty()) {
      return "0";
    }

    return result;
  }
};

int main() {
  Solution sol;
  std::cout << "11 + 123 = " << sol.addStrings("11", "123") << std::endl;
  std::cout << "456 + 77 = " << sol.addStrings("456", "77") << std::endl;
  std::cout << "0 + 0 = " << sol.addStrings("0", "0") << std::endl;
  std::cout << "9 + 9 = " << sol.addStrings("9", "9") << std::endl;
  std::cout << "1 + 9 = " << sol.addStrings("1", "9") << std::endl;
  std::cout << "99 + 1 = " << sol.addStrings("99", "1") << std::endl;
  return 0;
}