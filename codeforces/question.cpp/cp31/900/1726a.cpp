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
        int maxi=0;
       // maxi=max(maxi,arr[n-1]-arr[0]);
        for(int i=1;i<n;i++){
            int diff=arr[i]-arr[0];
            maxi=max(maxi,diff);
        }
        for(int i=0;i<n-1;i++){
            int diff=arr[n-1]-arr[i];
            maxi=max(maxi,diff);
        }
        for(int i=1;i<n;i++){
            int diff=arr[i-1]-arr[i];
            maxi=max(maxi,diff);
        }
        cout<<maxi<<"\n";
    }
    return 0;
}