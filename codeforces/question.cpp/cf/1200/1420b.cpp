#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        map<long long,long long>mpp;
        for(int i=0;i<n;i++){
            long long msb=(64-__builtin_clzll(arr[i]));
            mpp[msb]++;
        }
        long long ans=0;
        for(auto it:mpp){
          ans+=(it.second*(it.second-1)/2);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
