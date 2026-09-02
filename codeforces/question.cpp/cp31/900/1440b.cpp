#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<int>arr(n*k);
        for(int i=0;i<n*k;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        long long sum=0;
        int p= n/2+1;
        int idx=n*k-p;
        while(k--){
          sum+=arr[idx];
          idx-=p;
        }
        cout<<sum<<"\n";
    }
    return 0;
}