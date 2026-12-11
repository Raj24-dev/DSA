#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<long long>arr(n+1,0);
    for(int i=1;i<=n;i++)cin>>arr[i];
    vector<long long>pref(n+1,0);
    for(int i=1;i<=n;i++){
        pref[i]=pref[i-1]+arr[i];
    }
    sort(arr.begin(),arr.end());
    vector<long long>sorted_pref(n+1,0);
     for(int i=1;i<=n;i++){
         sorted_pref[i]=sorted_pref[i-1]+arr[i];
     }
     int q;cin>>q;
     while(q--){
        int type;cin>>type;
        if(type==1){
            int l,r;cin>>l>>r;
            cout<<pref[r]-pref[l-1]<<"\n";
        }else{
            int l,r;cin>>l>>r;
            cout<<sorted_pref[r]-sorted_pref[l-1]<<"\n";
        }
     }

    return 0;
}