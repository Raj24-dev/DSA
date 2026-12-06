#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long t;cin>>t;
    while(t--){
        long long w,h;cin>>w>>h;
        //y cordinate height
        long long k1;cin>>k1;
        long long a1;cin>>a1;long long x1;for(long long i=2;i<=k1;i++)cin>>x1;
        long long b1=x1-a1;
        long long k2;cin>>k2;
        long long a2;cin>>a2;long long x2;for(long long i=2;i<=k2;i++)cin>>x2;
        long long b2=x2-a2;
        long long area1=h*(max(b1,b2));

        // x coordinate is height
        long long k3;cin>>k3;
        long long a3;cin>>a3;long long x3;for(long long i=2;i<=k3;i++)cin>>x3;
        long long b3=x3-a3;
        long long k4;cin>>k4;
        long long a4;cin>>a4;long long x4;for(long long i=2;i<=k4;i++)cin>>x4;
        long long b4=x4-a4;
        long long area2=w*(max(b3,b4));
        cout<<max(area1,area2)<<"\n";
    }
    return 0;
}