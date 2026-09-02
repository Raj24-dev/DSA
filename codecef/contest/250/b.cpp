#include<bits/stdc++.h>
using namespace std;
int f(int n,int x,int y){
    if(n<=3){
        return n*x;
    }
     else return x*3+(n-3)*y;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,x,y;
        cin>>n>>x>>y;
      cout<<f(n,x,y)<<"\n";

    }
    return 0;
}