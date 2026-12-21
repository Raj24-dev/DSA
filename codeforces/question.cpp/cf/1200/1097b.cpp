#include<bits/stdc++.h>
using namespace std;
bool f(int i,int sum,int n,vector<int>&arr,vector<vector<int>>&dp){
    sum = (sum % 360 + 360) % 360;
    if(i==n){
        return sum%360==0;
    }
    if(dp[i][sum]!=-1)return dp[i][sum];
    bool take =f(i+1,sum+arr[i],n,arr,dp);
    bool  not_take=f(i+1,sum-arr[i],n,arr,dp);
    return dp[i][sum]=(take || not_take);
}
int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;cin>>n;
    long long sum=0;
    vector<int >arr(n);
    vector<vector<int>>dp(n,vector<int>(360,-1));
    for(int i=0;i<n;i++){
        int x;cin>>x;
        arr[i]=x;
        sum+=x;
    }
   if(f(0,0,n,arr,dp)){
    cout<<"YES"<<"\n";
   }else cout<<"NO"<<"\n";
    return 0;
}
