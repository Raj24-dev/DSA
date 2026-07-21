#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     int t;cin>>t;
     while(t--){
        int t=0;
    int x,y;cin>>x>>y;
    while(x!=y){
        int p=(x+10-1)/10;
        t+=p;
        x--;
    }
    cout<<t<<"\n";

   }
     return 0;
}