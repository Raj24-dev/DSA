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
cout.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        map<int,int>mpp;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            arr[i]=x;
            mpp[x]++;
        }
        int am=0;
        for(auto &it: mpp){
              int x=it.first;
              int y=it.second;
              am=max(am,y);
        }
        int ans=0;
        while(am<n){
            int d=min(n-am,am);
            ans+=1+d;
            am+=d;
        }
        cout<<ans<<'\n';

    }
    return 0;
}