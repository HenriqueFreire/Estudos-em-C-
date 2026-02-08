#include <iostream>
#include <string>
#include <algorithm>
#include <functional>
#include <cctype>    

std::string ltrim(const std::string &str) {
    std::string s(str);
    s.erase(
        s.begin(),
        std::find_if(s.begin(), s.end(), [](int c){return !std::isspace(c);})
    );
    return s;
}

std::string rtrim(const std::string &str) {
    std::string s(str);
    s.erase(
        std::find_if(s.rbegin(), s.rend(), [](int c){return !std::isspace(c);}).base(),
        s.end()
    );
    return s;
}

int main() {
    std::string N_temp;
    std::getline(std::cin, N_temp);

    int N = std::stoi(ltrim(rtrim(N_temp)));

    if (N % 2 != 0) { 
        std::cout << "Weird\n";
    } else {
        if (N >= 2 && N <= 5) {
            std::cout << "Not Weird\n";
        } else if (N >= 6 && N <= 20) {
            std::cout << "Weird\n";
        } else { 
            std::cout << "Not Weird\n";
        }
    }

    return 0;
}