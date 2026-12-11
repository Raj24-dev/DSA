#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     
    int t;cin>>t;
    while(t--){
        long long x,k;cin>>x>>k;
        long long mini=3*(k/2)+(k%2);

        long long maxi= 5*(k/2)+3*(k%2);
        if(x>=mini&&x<=maxi)cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }
    return 0;
}