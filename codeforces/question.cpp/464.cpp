#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++)cin>>arr[i];
    for(int i=1;i<=n;i++){
        if(arr[arr[arr[i]]]==i){cout<<"YES"<<"\n";return 0;}
    }cout<<"NO"<<"\n";

    return 0;
}