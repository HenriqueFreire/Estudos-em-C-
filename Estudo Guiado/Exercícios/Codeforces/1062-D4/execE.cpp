#include <iostream>
#include <vector>
#include <algorithm> 
#include <set>       

bool check(long long D, int n, int k, int x_range, const std::vector<int>& a) {
    int teleports_needed = 0;
    long long current_coverage_end = -1;

    for (int i = 0; i < n; ++i) {
        if (a[i] > current_coverage_end) {
            teleports_needed++;
            if (teleports_needed > k) return false;

            current_coverage_end = a[i] + 2 * D;
        }
    }
    return true;
}

void solve() {
    int n, k, x_range;
    std::cin >> n >> k >> x_range;
    std::vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());

    long long low = 0, high = x_range;
    long long max_min_dist = 0;

    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (check(mid, n, k, x_range, a)) {
            max_min_dist = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    std::vector<long long> teleports_output;
    long long current_coverage_end = -1;

    for (int i = 0; i < n; ++i) {
        if (a[i] > current_coverage_end) {
            long long teleport_pos = a[i] + max_min_dist;
            teleports_output.push_back(teleport_pos);
            current_coverage_end = teleport_pos + max_min_dist;
        }
    }

    std::set<long long> final_teleports_set;
    for (long long pos : teleports_output) {
        final_teleports_set.insert(pos);
    }

    long long current_fill_pos = 0;
    while (final_teleports_set.size() < k) {
        if (current_fill_pos <= x_range && final_teleports_set.find(current_fill_pos) == final_teleports_set.end()) {
            final_teleports_set.insert(current_fill_pos);
        }
        current_fill_pos++;
        if (current_fill_pos > x_range && final_teleports_set.size() < k) {}
    }

    for (long long pos : final_teleports_set) {
        std::cout << pos << " ";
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