#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,l;
    cin>>n>>l;
    vector<int>arr(n+1,0);
    for(int i=1;i<=n;i++)cin>>arr[i];
    double ans=0;
    arr.push_back(l);
    sort(arr.begin(),arr.end());
    for(int i=1;i<=n+1;i++){
        double gap=arr[i]-arr[i-1];
        if(i!=1&&i!=n+1)gap/=2.0;
        ans=max(ans,gap);
    }
    cout<<fixed << setprecision(10)<<ans<<"\n";

    return 0;
}