#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>p(n);
        for(int i=0;i<n;i++)cin>>p[i];
        bool flag=false;
        for (int j = 1; j < n - 1; j++) {
        if (p[j - 1] < p[j] && p[j] > p[j + 1]) {
            cout << "YES\n";
            cout << j << " " << j + 1 << " " << j + 2 << "\n";
             flag=true;
             break;
        }
    }
  if( !flag) cout << "NO\n";

    }
    return 0;
}