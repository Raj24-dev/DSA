#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;
    cin>>n;vector<int>arr(n);
    map<int,int>mpp;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        arr[i]=x;
        mpp[x]++;
    }
    int maxf=0,maxe=0;
    for(auto it: mpp){
       if(it.second>maxf){
        maxe=it.first;
        maxf=it.second;
       }
    }
    cout<<n-maxf<<"\n";
    return 0;
}