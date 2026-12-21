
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
       n=unique(arr.begin(),arr.end())-arr.begin();
       int ans=n;
       for(int i=0;i+2<n;i++){
        ans-=(arr[i]<arr[i+1]&&arr[i+1]<arr[i+2]);
        ans-=(arr[i]>arr[i+1]&&arr[i+1]>arr[i+2]);
       }
       cout<<ans<<"\n";
    }
    return 0;
}
