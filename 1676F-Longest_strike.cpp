#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    
    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }
    
    vector<int> v;
    for (auto const& [num, count] : mp) {
        if (count >= k) {
            v.push_back(num);
        }
    }
    
    if (v.empty()) {
        cout << -1 << "\n";
        return;
    }
    
    int L = v[0], R = v[0], mx = 0;
    int cl = v[0], cr = v[0];
    
    for (size_t i = 1; i < v.size(); i++) {
        if (v[i] == v[i - 1] + 1) {
            cr = v[i]; 
        } else {
            if (cr - cl >= mx) {
                mx = cr - cl;
                L = cl;
                R = cr;
            }
            cl = v[i]; 
            cr = v[i];
        }
    }
    
    if (cr - cl >= mx) {
        L = cl;
        R = cr;
    }
    
    cout << L << " " << R << "\n";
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
