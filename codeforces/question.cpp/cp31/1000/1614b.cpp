#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<pair<int,int>>mpp;
        for(int i=0;i<n;i++){
            int x;cin>>x;
            mpp.push_back({x,i});
        }
        sort(mpp.rbegin(),mpp.rend());
        long long time =0;
         vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            int p=i/2+1;
            if(i%2==1)p=-p;
            ans[mpp[i].second]=p;
            time+=(2LL*abs(p)*mpp[i].first);
        }

        cout<<time<<"\n";
        cout<<0<<" ";
        for(int x:ans){
            cout<<x<<" ";
        }
        cout<<"\n";
    }
    return 0;
}