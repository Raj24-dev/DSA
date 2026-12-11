#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++)cin>>arr[i];
    int m;cin>>m;
    vector<int>brr(m);
    for(int i=0;i<m;i++)cin>>brr[i];
    vector<int>crr(n+1,0);
    crr[0]=1;
    for(int i=1;i<=n;i++){
        crr[i]=arr[i]+crr[i-1];
    }
    vector<int>pref(n,0);
    for(int i= 1;i<=n;i++){
       arr[i]+=arr[i-1];
    }
    for(int i=0;i<m;i++){
        int pos=lower_bound(arr.begin(),arr.end(),brr[i])-arr.begin();

        cout<<pos<<"\n";
    }

    return 0;
}