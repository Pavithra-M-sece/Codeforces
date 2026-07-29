#include <iostream>
#include <string>
#include <set>

using namespace std;

bool isPalindrome(int h, int m) {
    return (h / 10 == m % 10) && (h % 10 == m / 10);
}

void solve() {
    string timeStr;
    int x;
    cin >> timeStr >> x;
    
    int h = stoi(timeStr.substr(0, 2));
    int m = stoi(timeStr.substr(3, 2));
    
    int start_time = h * 60 + m;
    int curr_time = start_time;
    
    int count = 0;
    set<int> visited;
    
    while (visited.find(curr_time) == visited.end()) {
        visited.insert(curr_time);
        
        int curr_h = curr_time / 60;
        int curr_m = curr_time % 60;
        
        if (isPalindrome(curr_h, curr_m)) {
            count++;
        }
        
        curr_time = (curr_time + x) % 1440;
    }
    
    cout << count << "\n";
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