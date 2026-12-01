#include<bits/stdc++.h>
using namespace std;
long long f(vector<long long>&arr,long long a){
    long long p=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]%a==0)p++;
        }
        return p;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n,0);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long ans=0;
        for(int i=0;i<n;i++){
           ans=max(ans,f(arr,arr[i]));
        }
        cout<<n-ans<<"\n";
    }
    return 0;
}