#include<bits/stdc++.h>
using namespace std;
int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
    int n,h;
    cin>>n>>h;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    int ans=0;
    for(int i=0;i<n;i++){
        if(arr[i]<=h)ans++;
        else ans+=2;
    }
    cout<<ans<<"\n";
    return 0;
}