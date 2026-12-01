#include<bits/stdc++.h>
using namespace std;
int f(int k,vector<long long>&arr){
    int m=arr.size()-1;
    if(m<k)return 0;
    
    long long take=arr[k];
    vector<long long>t1=arr;
    t1.erase(t1.begin()+k);
    take+=f(k,t1);

    long long not_take=arr[m-k+1];
    vector<long long>t2=arr;
    t2.erase(t2.begin()+(m-k+1));
    not_take+=f(k,t2);

    return max(take,not_take);

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<long long>arr(n+1,0);
        vector<long long>dp(n+1,0);
        for(int i=1;i<=n;i++)cin>>arr[i];
       for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
          if(dp[i][j]==-1)
        
        int r=n-i-j;
        if(r<k)break;
        long long l=arr[k];
        long long rt=arr[r-k+1];
        
        dp[i+1]=max(dp[i]+l,dp[i]+rt);
       }
       cout<<dp[n]<<"\n";
    }
    }
    return 0;
}