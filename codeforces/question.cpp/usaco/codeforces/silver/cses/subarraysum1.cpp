#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,x;cin>>n>>x;
    vector<long long>arr(n+1,0);
    map<long long,int>mpp;
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        arr[i]=arr[i-1]+x;
    }
    long long  ans=0;
    for(int i=0;i<=n;i++){
         ans+= mpp[arr[i]-x];
         mpp[arr[i]]++;
    }
    
    cout<<ans<<"\n";
    return 0;
}