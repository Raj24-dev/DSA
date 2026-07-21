#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        int xor1=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            xor1^=arr[i];
        }
        if (n % 2 != 0) {
        cout <<xor1 << "\n";
        continue;
    }
       else {
        if (xor1 == 0) {
            cout << 0 << "\n"; 
        } else {
            cout << -1 << "\n"; 
        }
    }

    }
    return 0;
}