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
        int waittime=0;
        int maxi=0;
        for(int i=0;i<n;i++){
           if(arr[i]>maxi){
            maxi=arr[i];
           }else{
            waittime+=maxi-arr[i];
           }
        }
        cout<<waittime<<"\n";
    }
    return 0;
}