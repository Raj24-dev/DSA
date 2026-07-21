#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    int pos_count = 0;
    int neg_count = 0;
    
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 1) {
            pos_count++;
        } else {
            neg_count++;
        }
    }
    int operations = 0;
    while (neg_count > pos_count) {
        neg_count--;
        pos_count++;
        operations++;
    }
    if (neg_count % 2 != 0) {
        operations++;
    }
    
    cout << operations << "\n";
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