#include<bits/stdc++.h>
using namespace std;
int f(vector<int>&arr){
    int n=arr.size();
    if(n<=1)return 0;
    map<int,int>mpp;
    for(int i=0;i<n;i++)mpp[arr[i]]++;
    if(mpp.size()==1)return 0;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        
    }
    return 0;
}