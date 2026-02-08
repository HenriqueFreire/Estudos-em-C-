#include <iostream>
#include <vector>
#include <algorithm> 

void solve() {
    int n;
    std::cin >> n; 

    std::vector<int> a(n); 
    int even_count = 0;
    int odd_count = 0;

    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        if (a[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    if (even_count > 0 && odd_count > 0) {
        std::sort(a.begin(), a.end());
    }

    for (int i = 0; i < n; ++i) {
        std::cout << a[i] << (i == n - 1 ? "" : " "); 
    }
    std::cout << '\n';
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