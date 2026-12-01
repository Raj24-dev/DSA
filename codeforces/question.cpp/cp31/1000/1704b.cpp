#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,x;cin>>n>>x;
        vector<long long>arr(n,0);
        for(int i=0;i<n;i++)cin>>arr[i];

        long long mini=arr[0],maxi=arr[0];
         long long count=0;
        for(int i=1;i<n;i++){
           if(maxi<arr[i])maxi=arr[i];
           if(mini>arr[i])mini=arr[i];
           if(maxi-mini>2*x){
               count++;
               maxi=mini=arr[i];
           }
        }
        cout<<count<<"\n";
    }
    return 0;
}