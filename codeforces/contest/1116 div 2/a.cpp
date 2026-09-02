#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
       vector<int>arr(3);
       for(int i=0;i<3;i++){
        cin>>arr[i];
       }
       sort(arr.begin(),arr.end());
       int a=arr[0];
       int b=arr[1];
       int c=arr[2];
    arr[2]=min(arr[0]+arr[1],arr[2]);
    cout<<arr[2]-arr[0]<<"\n";

    }
    return 0;
}