#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long maxi=(long long)*max_element(arr.begin(),arr.end());
        maxi=maxi+1;
       vector<long long >ans;
       for(auto &it:arr){
        int p=maxi-it;
        cout<<p<<" ";
       }
       cout<<"\n";
    }
    return 0;
}