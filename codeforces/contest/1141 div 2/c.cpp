#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;cin>>n;
        long long xor1=-1;
        if(n%4==0) {
           xor1 = 0;
        }else if(n % 4==1) {
                xor1=n - 1;
        }else if(n % 4 == 2) {
              xor1= 1;
        }else{
               xor1=n;
        }
        if (xor1==n) {
             cout<<0<<'\n';
        } else if(xor1==0) {
             cout << 1 << '\n';
        } else {
        cout<<2<<'\n';
        }
    }

    return 0;
}
