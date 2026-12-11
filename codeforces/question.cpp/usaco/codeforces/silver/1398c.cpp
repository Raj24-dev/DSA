#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        map<int,int>mpp;
        vector<int>arr(n+1,0);
        for(int i=1;i<=n;i++){
            arr[i]=(s[i-1]-'0')-1;
        }
        vector<int>pref(n+1,0);
        mpp[0]=1;
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]+arr[i];
            mpp[pref[i]]++;
        }
        long long ans=0;
       for(auto it: mpp){
        int  frq=it.second;
        ans+=1LL*frq*(frq-1)/2;
       }
       cout<<ans<<"\n";


    }
    return 0;
}