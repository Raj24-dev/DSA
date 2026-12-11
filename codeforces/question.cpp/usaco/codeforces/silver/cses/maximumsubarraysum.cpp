#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<long long>pref(n+1,0);
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        pref[i]=pref[i-1]+x;
    }
    long long maxi_sum=LLONG_MIN;
    long long min_pref=pref[0];
    for(int i=1;i<=n;i++){
        maxi_sum=max(maxi_sum,pref[i]-min_pref);
        min_pref=min(min_pref,pref[i]);
    }
    cout<<maxi_sum<<"\n";
    return 0;
}