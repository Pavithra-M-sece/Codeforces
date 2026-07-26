#include <iostream>
#include <vector>
#include <string>

using namespace std;

void solve() {
    vector<string> board(8);
    for (int i = 0; i < 8; i++) {
        cin >> board[i];
    }
    
    // Check inner 6x6 grid (0-indexed 1 to 6 corresponds to 1-indexed 2 to 7)
    for (int r = 1; r < 7; r++) {
        for (int c = 1; c < 7; c++) {
            if (board[r][c] == '#' &&
                board[r - 1][c - 1] == '#' &&
                board[r - 1][c + 1] == '#' &&
                board[r + 1][c - 1] == '#' &&
                board[r + 1][c + 1] == '#') {
                
                // Output 1-based row and column
                cout << r + 1 << " " << c + 1 << "\n";
                return;
            }
        }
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