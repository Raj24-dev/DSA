#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long x,y;
        cin>>y>>x;
        long long n=max(x,y);long long ans=0;
        if(n%2==0){
            if(x==n){
                ans=(n-1)*(n-1)+y;
            }else{
                ans=n*n-x+1;
            }
        }
        else{
            if(y==n)ans=(n-1)*(n-1)+x;
            else  ans=n*n-y+1;
        }
        cout<<ans<<"\n";
    }
    return 0;
}