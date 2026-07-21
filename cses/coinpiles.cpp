#include<bits/stdc++.h>
using namespace std;
bool f(int a,int b,vector<vector<int>>&dp){
    if(a<=0||b<=0){
        return (a==0&&b==0);
    }
    if(dp[a][b]!=-1)return dp[a][b];
  return dp[a][b]= f(a-2,b-1,dp)||f(a-1,b-2,dp);
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
       int a,b;
       cin>>a>>b;
    //    vector<vector<int>>dp(a+1,vector<int>(b+1,-1));
    //    f(a,b,dp)?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    if((a+b)%3==0&&a<=2*b&&b<=2*a)cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";

    }
    return 0;
}