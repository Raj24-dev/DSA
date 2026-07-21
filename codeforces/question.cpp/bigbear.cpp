#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m;cin>>n>>m;
    int i=0;
    while(true){
        n=n*3;
        m=m*2;
        i++;
        if(n>m)break;
    }
    cout<<i;
    return 0;
}