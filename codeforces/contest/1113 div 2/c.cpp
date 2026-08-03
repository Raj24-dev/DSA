#include<bits/stdc++.h>
using namespace std;
long long f(int i,vector<int>&arr,vector<long long>&dp,vector<int>&prev){
    if(i<0)return 0;
  if(dp[i]!=-1)return dp[i];
    long long score=f(i-1,arr,dp,prev)+1;
   int j=prev[i];
   if(j!=-1){
    long long l=i-j+1;
    score=max(score,f(j-1,arr,dp,prev)+l*l);
   }
    return dp[i]= score;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(2*n);
        vector<int>prev(2*n,-1);
        vector<int>first(n+1,-1);
        vector<long long>dp(2*n,-1);
        for(int i=0;i<2*n;i++){
            cin>>arr[i];
            if(first[arr[i]]!=-1){
                prev[i]=first[arr[i]];
            }else{
                first[arr[i]]=i;
            }
        }
        
      cout<<  f(2*n-1,arr,dp,prev)<<"\n";
    }
    return 0;
}