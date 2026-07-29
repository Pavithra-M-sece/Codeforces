#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    long long total_sum = 0;
    
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        total_sum += a[i];
    }
    
    // If the sum is already even, 0 operations needed
    if (total_sum % 2 == 0) {
        cout << 0 << "\n";
        return;
    }
    
    int min_ops = 1e9;
    
    // Find the minimum operations to flip parity of any element
    for (long long x : a) {
        int ops = 0;
        int orig_parity = x % 2;
        while (x % 2 == orig_parity) {
            x /= 2;
            ops++;
        }
        min_ops = min(min_ops, ops);
    }
    
    cout << min_ops << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}