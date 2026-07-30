#include<bits/stdc++.h>
using namespace std;
long long f(long long x,long long y,long long p){
    long long op=0;
long long  prod=x*y;
if(prod>=p)return 0;
while(prod<p){
    if(x<y)x++;
    else y++;
    prod=x*y;
    op++;
}
return op++;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int x,y,p;
        cin>>x>>y>>p;
        cout<<f(x,y,p)<<"\n";
    }
    return 0;
}