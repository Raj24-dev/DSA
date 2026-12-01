#include<bits/stdc++.h>
using namespace std;

long long f(long long a){
       int sum=0;
       while(a>0){
        int d=a%10;
        sum+=(d*d);
        a/=10;
       }
       return sum;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        long long ans=0;
        vector<long long>arr(n,0);
        for(int i=0;i<n;i++)cin>>arr[i];
        map<long long,long long>mpp;
        for(int i=0;i<n;i++){
            for(int j=0;j<20;j++){
              arr[i]=f(arr[i]);
            }
           ans+=mpp[arr[i]];
           mpp[arr[i]]++;

        }
        cout<<ans<<"\n";
    }
    return 0;
}