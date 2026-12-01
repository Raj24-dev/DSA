#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m,k;
    cin>>n>>m>>k;
    vector<int>arr(m,0);
    for(int i=0;i<m;i++)cin>>arr[i];
    int f,count=0;cin>>f;
    for(int i=0;i<m;i++){
        int q=f^arr[i];
        int r=__builtin_popcount(q);
        if(r<=k)count++;
    }
    cout<<count<<"\n";
    return 0;
}