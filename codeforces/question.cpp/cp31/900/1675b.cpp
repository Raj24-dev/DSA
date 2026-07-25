#include<bits/stdc++.h>
using namespace std;
int f(vector<int>&arr){
    int n=arr.size();
    int count=0;
    for(int i=n-2;i>=0;i--){
        while(arr[i]>=arr[i+1]&&arr[i]>0){
            arr[i]=arr[i]/2;
            count++;
        }
        if(arr[i]>=arr[i+1])return -1;
    }
    return count;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
       int t;cin>>t;
       while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        cout<<f(arr)<<"\n";
       }
    
    return 0;
}