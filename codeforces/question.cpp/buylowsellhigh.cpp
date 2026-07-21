#include<bits/stdc++.h>
using namespace std;
int f(int i,int buy,int n,vector<int>&arr,vector<vector<int>>&dp){
    if(i==n)return 0;
    if(dp[i][buy]!=-1)return dp[i][buy];
    if(buy){
        return dp[i][buy]= max(-arr[i]+f(i+1,0,n,arr,dp),0+f(i+1,1,n,arr,dp));
    }else{
        return dp[i][buy]=max(arr[i]+f(i+1,1,n,arr,dp),0+f(i+1,0,n,arr,dp));
    }
}

int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<vector<int>>dp(n,vector<int>(2,-1));
    cout<<f(0,1,n,arr,dp);

    return 0;
}