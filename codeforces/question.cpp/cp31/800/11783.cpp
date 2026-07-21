#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        vector<int>ans(n);
        if(arr[0]==arr[n-1]){
            cout<<"NO"<<"\n";
            continue;
        }
       else{
        ans[0]=arr[0];
        ans[1]=arr[n-1];
        for(int i=1;i<n-1;i++){
            ans[i+1]=arr[i];
        }
        cout<<"YES"<<"\n";
        for(auto &it : ans){
            cout<<it<<" ";
        }
        cout<<"\n";
       }
    }
    return 0;
}