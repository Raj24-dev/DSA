#include<bits/stdc++.h>
using namespace std;
long long f(vector<long long>&arr){
    long long n=arr.size();
    long long c=count(arr.begin(),arr.end(),0);
    if(c==n)return 0;
    else if(c==0)return 1;
    else if(c>=1){
      int l=0;
      while(arr[l]==0)l++;
      int r=n-1;
      while(arr[r]==0)r--;
      for(int i=l;i<=r;i++){
        if(arr[i]==0)return 2;
      }
      return 1;
    } 
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        cout<<f(arr)<<"\n";
    }
    return 0;
}