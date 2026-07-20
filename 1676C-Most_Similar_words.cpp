#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<string> words(n);
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }
    
    int min_cost = 1e9;
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            
            int current_cost = 0;
            for (int k = 0; k < m; k++) {
                current_cost += abs(words[i][k] - words[j][k]);
            }
            
            if (current_cost < min_cost) {
                min_cost = current_cost;
            }
        }
    }
    cout << min_cost << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
