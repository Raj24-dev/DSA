#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long maxi=0, mini=0;

        for(int i=0;i<n;i++){
            maxi+=(arr[i]+x-1)/x;
            mini+=arr[i];
        }
        cout<<(mini+x-1)/x<<" "<<maxi<<"\n";
    }
    return 0;
}