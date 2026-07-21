#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int x,y,l,r,a,b;
    cin>>x>>y>>l>>r>>a>>b;
    int cost=0;
   for(int i=a;i<b;i++){
    if(i>=l&&i<r)cost+=x;
    else cost+=y;
   }
   cout<<cost<<"\n";
    return 0;
}