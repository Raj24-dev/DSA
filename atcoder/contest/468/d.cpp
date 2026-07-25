#include<bits/stdc++.h>
using namespace std;
int  isPalindrome(string &s,int i,int j, vector<vector<int>>&dp){
    if(i>j)return 0;
    int cost=0;
    if(dp[i][j]!=-1)return dp[i][j];
    if(s[i]==s[j])cost=0;
    else cost++;
    return dp[i][j]=cost+isPalindrome(s,i+1,j-1,dp);
}
long long f(string &s){
    int n=s.size();
    int count=0;
    vector<vector<int>>dp(n,vector<int>(n,-1));
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(isPalindrome(s,i,j,dp)<=1)count++;
        }
    }
    return count;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;
    cin>>s;
    cout<<f(s);
    
    return 0;
}