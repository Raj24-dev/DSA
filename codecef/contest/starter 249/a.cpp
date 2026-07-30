#include<bits/stdc++.h>
using namespace std;
int f(int x,int y,int z){
    int d =z-y;
    if(d<=0)return -1;
    int p=x/d;
    if(p<1)return 1;
     return p;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
    int x,y,z;
    cin>>x>>y>>z;
    cout<<f(x,y,z)<<"\n";
    }
    return 0;
}