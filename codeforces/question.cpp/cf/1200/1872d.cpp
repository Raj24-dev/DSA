#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
    long long n,x,y;cin>>n>>x>>y;
    long long p=n/x;
    long long q=n/y;
    long long r=lcm(x,y);
    long long s=n/r;
    p=p-s;q=q-s;
    long long str=p*(2*n-p+1)/2;
    long long bck=q*(q+1)/2;
    cout<<1LL*(str-bck)<<"\n";

    }
    return 0;
}