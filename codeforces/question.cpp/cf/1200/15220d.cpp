#include<bits/stdc++.h>
using namespace std;


int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        map<int,int>mpp;
        for(int i=0;i<n;i++){
            int x;cin>>x;
           mpp[x-i]++;
        }
        long long ans=0;
        for(auto &[v, c] : mpp){
              ans+=(1LL*c*(c-1))/2;
        }
        cout<<ans<<"\n";
        

    }
    return 0;
}