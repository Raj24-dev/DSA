#include<bits/stdc++.h>
using namespace std;
void f(int n,vector<long long>&arr){
    for(int i=0;i<n-1;i++){
            if(arr[i]>=i+1){
                long long extra=arr[i]-(i+1);
                arr[i]-=extra;
                arr[i+1]+=extra;
            }
            else {
                cout<<"NO"<<"\n";
                return;
            }
        }
        if(arr[n-1]>=n)cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int  n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
       f(n,arr);
    }
    return 0;
}