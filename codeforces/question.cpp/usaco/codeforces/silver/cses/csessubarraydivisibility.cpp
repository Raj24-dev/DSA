#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
     vector<long long>arr(n+1,0);
     map<int,int>mpp;
     for(int i=1;i<=n;i++){
        int x;cin>>x;
        arr[i]=arr[i-1]+x;
     }
     mpp[0]=1;
     for(int i=1;i<=n;i++){
        mpp[((arr[i]%n)+n)%n]++;
     }
     long long ans=0;
     for(auto it:mpp){
        int frq=it.second;
        ans+=1LL*frq*(frq-1)/2;
     }
     cout<<ans<<"\n";
    return 0;
}