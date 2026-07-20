#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {

        int n, q;
        cin >> n >> q;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.rbegin(), a.rend());

        vector<long long> prefix(n);

        prefix[0] = a[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + a[i];
        }

        while (q--) {

            long long x;
            cin >> x;

            auto it = lower_bound(prefix.begin(), prefix.end(), x);

            if (it == prefix.end()) {
                cout << -1 << endl;
            }
            else {
                cout << (it - prefix.begin()) + 1 << endl;
            }
        }
    }

    return 0;
}