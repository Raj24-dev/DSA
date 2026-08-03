#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int count = 0;
        int odd_count = 0; // Tracks preceding '1's and '3's

        for (int i = 0; i < n; i++) {
            if (s[i] == '4') {
                count++; // Always delete '4'
            } 
            else if (s[i] == '1' || s[i] == '3') {
                odd_count++; // Mark that an odd digit exists before
            } 
            else if (s[i] == '2') {
                if (odd_count > 0) {
                    count++;       // Remove this '2' to break ALL subsequences with preceding odds
                    odd_count = 0; // Reset, as this '2' is gone
                }
            }
        }
        cout << count << "\n";
    }

    return 0;
}