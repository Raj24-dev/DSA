#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        long long maxi=1,l=1;
        for(int i=0;i<n-1;i++){
            if((arr[i+1]-arr[i])<=k)l++;
            else{
                maxi=max(l,maxi);
                l=1;
            }
        }
        maxi = max(maxi, l);
        cout<<n-maxi<<"\n";
    }
    return 0;
}