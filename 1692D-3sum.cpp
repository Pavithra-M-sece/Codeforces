#include <iostream>
#include <vector>

using namespace std;

void runTestCase() {
    int n;
    cin >> n;
    
    vector<int> countDigits(10, 0);
    for (int i = 0; i < n; i++) {
        long long num;
        cin >> num;
        countDigits[num % 10]++;
    }
    
    // Create a reduced list with at most 3 instances of each digit
    vector<int> reduced;
    for (int digit = 0; digit < 10; digit++) {
        int take = min(countDigits[digit], 3);
        for (int k = 0; k < take; k++) {
            reduced.push_back(digit);
        }
    }
    
    int sz = reduced.size();
    for (int i = 0; i < sz; i++) {
        for (int j = i + 1; j < sz; j++) {
            for (int k = j + 1; k < sz; k++) {
                if ((reduced[i] + reduced[j] + reduced[k]) % 10 == 3) {
                    cout << "YES\n";
                    return;
                }
            }
        }
    }
    
    cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int testCases;
    cin >> testCases;
    while (testCases--) {
        runTestCase();
    }
    
    return 0;
}