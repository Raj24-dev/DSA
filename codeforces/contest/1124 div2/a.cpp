#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int r=(1<<(n-k+1));
       r==1? cout<<k*2<<"\n":cout<<r+(k-1)*2<<"\n";
    }
    return 0;
}