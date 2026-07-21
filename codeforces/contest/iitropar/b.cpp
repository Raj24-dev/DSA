#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,k;
    cin>>n>>k;
    int mini=INT_MAX;
    for(int r=1;r<=k-1;r++){
     if(n%r==0){int q=n/r;
     int x=k*q+r;
     mini=min(x,mini);
}
    }
    cout<<mini<<"\n";

    return 0;
}