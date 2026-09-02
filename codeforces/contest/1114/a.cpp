#include<bits/stdc++.h>
using namespace std;
int f(vector<int>&arr){
    if(arr[0]==arr[1]||arr[1]==arr[2]||arr[2]==arr[0])return 0;
    return min(arr[2]-arr[1],arr[1]-arr[0]);
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
       vector<int>arr(3);
       for(int i=0;i<3;i++)cin>>arr[i];
       sort(arr.begin(),arr.end());
     cout<<f(arr)<<"\n";
           
    }
    return 0;
}