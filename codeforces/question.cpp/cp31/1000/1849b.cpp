#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<pair<int,int>>arr(n);
        for(int i=0;i<n;i++){
            int x;cin>>x;
            x%=k;
            if(x==0)x=k;
            arr[i]={-x,i+1};
        }
        sort(arr.begin(),arr.end());
        vector<int>ans(n);
        for(int i=0;i<n;i++){
           ans[i]=arr[i].second;
        }
        for(int i=0;i<n;i++)cout<<ans[i]<<" ";
        cout<<"\n";
    }
    return 0;
}