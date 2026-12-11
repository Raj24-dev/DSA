#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<long long>quer(q);
        //sort(arr.begin(),arr.end());
        vector<long long>pref(n+1);
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]+arr[i-1];
        }
        for(int i=1;i<n;i++){
            arr[i]=max(arr[i],arr[i-1]);
        }
        for(int i=0;i<q;i++){
            int x;cin>>x;
            int j=upper_bound(arr.begin(),arr.end(),x)-arr.begin();
            cout<<pref[j]<<" ";
        }                
        cout<<"\n";
    }
    return 0;
}