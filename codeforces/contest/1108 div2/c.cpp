#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+7;
long long power(long long base,long long exp){
        long long ans=1;
        while(exp>0){
            if(exp%2!=0)ans=(ans*base)%mod;
            base=(base*base)%mod;
            exp=exp/2;
        }
        return ans;
    }
long long f(int n,vector<long long>&arr){
   long long count=0;
   map<long long,long long>mpp;
   for(auto &it:arr){
    if(it==-1)count++;
    else mpp[it]++;
   }
   long long 
   

        

}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
       f(n,arr);
    }
    return 0;
}