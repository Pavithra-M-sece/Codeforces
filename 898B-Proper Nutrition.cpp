#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, a, b;
    if (!(cin >> n >> a >> b)) return 0;

    for (long long x = 0; x * a <= n; ++x) {
        long long rem = n - x * a;
        if (rem % b == 0) {
            long long y = rem / b;
            cout << "YES\n";
            cout << x << " " << y << "\n";
            return 0;
        }
    }

    cout << "NO\n";
    return 0;
}