#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long a,b,n;
        cin>>a>>b>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long  sum=1,ans=b;
        for(int i=0;i<n;i++){
            sum+=arr[i];
             sum=min(sum,a);
             sum--;
             ans+=sum;
           sum=1;
           
        }
        cout<<ans<<"\n";
    }
    return 0;
}