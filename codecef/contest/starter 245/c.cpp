#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>arr(n);
        int maxi=0,mini=0;
        for(int i=0;i<n;i++)cin>>arr[i];
        int sum=0;
        for(int i=0;i<n;i++){
          sum+=arr[i];
          mini=min(mini,sum);
          maxi=max(maxi,sum);
        }
        if(maxi-mini<=k)cout<<"Yes"<<"\n";
        else cout<<"No"<<"\n";
    }
    return 0;
}