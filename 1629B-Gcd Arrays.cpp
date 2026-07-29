#include <iostream>

using namespace std;

void solve() {
    long long l, r, k;
    cin >> l >> r >> k;
    if (l == r) {
        if (l > 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
        return;
    }
    long long total_elements = r - l + 1;
    long long odds = total_elements / 2;
    if (l % 2 != 0 && r % 2 != 0) {
        odds++;
    }

    if (k >= odds) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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