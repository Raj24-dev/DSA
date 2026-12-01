#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+7;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     int n;cin>>n;
     vector<long long>arr(n+1,0);
     arr[0]=1;
     arr[1]=0;
    for(int i=2;i<=n;i++){
      arr[i]=(1LL*2*arr[i-1]+1LL*3*arr[i-2])%mod;
    }
    cout<<arr[n]<<"\n";
    return 0;
}