#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    
    int max_sum = 0;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int current_sum = 0;
            
            int r = i, c = j;
            while (r >= 0 && c >= 0) {
                current_sum += grid[r][c];
                r--; c--;
            }
            
            r = i; c = j;
            while (r >= 0 && c < m) {
                current_sum += grid[r][c];
                r--; c++;
            }
            
            r = i; c = j;
            while (r < n && c >= 0) {
                current_sum += grid[r][c];
                r++; c--;
            }
            
            r = i; c = j;
            while (r < n && c < m) {
                current_sum += grid[r][c];
                r++; c++;
            }
            
            current_sum -= 3 * grid[i][j];
            
            max_sum = max(max_sum, current_sum);
        }
    }
    
    cout << max_sum << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
