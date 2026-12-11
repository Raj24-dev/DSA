#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n*(n-1)/2);
        for(int i=0;i<n*(n-1)/2;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        int idx=0;
        for (int i=n-1;i>=1;i--) {
            cout<<arr[idx]<<" ";
            idx += i;
        }
        cout<<1000000000LL<<"\n";

    }
    return 0;
}