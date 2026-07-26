#include <iostream>
#include <vector>
#include <set>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    set<int> unique_elements;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        unique_elements.insert(x);
    }
    
    int u = unique_elements.size();
    int duplicates = n - u;
    
    if (duplicates % 2 == 0) {
        cout << u << "\n";
    } else {
        cout << u - 1 << "\n";
    }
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