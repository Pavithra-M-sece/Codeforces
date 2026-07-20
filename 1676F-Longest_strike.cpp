#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    map<int, int> mp;

    // Count frequencies
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }

    // Store numbers having frequency >= k
    vector<int> v;

    for (auto [num, freq] : mp) {
        if (freq >= k) {
            v.push_back(num);
        }
    }

    // No valid number
    if (v.empty()) {
        cout << -1 << "\n";
        return;
    }

    int L = v[0], R = v[0];
    int cl = v[0], cr = v[0];
    int mx = 0;

    // Find longest consecutive segment
    for (int i = 1; i < v.size(); i++) {

        if (v[i] == v[i - 1] + 1) {
            cr = v[i];
        }
        else {
            if (cr - cl > mx) {
                mx = cr - cl;
                L = cl;
                R = cr;
            }

            cl = v[i];
            cr = v[i];
        }
    }

    // Check the last segment
    if (cr - cl > mx) {
        mx = cr - cl;
        L = cl;
        R = cr;
    }

    cout << L << " " << R << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}