#include<bits/stdc++.h>
using namespace std;
long long f(vector<long long>&arr){
    long long n=arr.size();
    int non=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            if(i==0||arr[i-1]==0)non++;
        }
    }
    return min(2,non);
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        cout<<f(arr)<<"\n";
    }
    return 0;
}