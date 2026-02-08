#include <iostream>
#include <vector>
#include <numeric> 
#include <algorithm> 

long long custom_gcd(long long a, long long b) {
    while (b) {
        a %= b;
        std::swap(a, b);
    }
    return a;
}

void solve() {
    int n;
    std::cin >> n;
    long long overall_gcd;

    std::cin >> overall_gcd;

    for (int i = 1; i < n; ++i) {
        long long val;
        std::cin >> val;
        overall_gcd = custom_gcd(overall_gcd, val);
    }

    for (long long x = 2; ; ++x) { 
        if (custom_gcd(overall_gcd, x) == 1) {
            std::cout << x << '\n';
            return; 
        }
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}