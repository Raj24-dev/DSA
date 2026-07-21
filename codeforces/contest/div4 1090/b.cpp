#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    while(n--){
        int sum=0;
        vector<int>arr(7);
     for(int i=0;i<7;i++){
       cin>>arr[i];
     }
     sort(arr.begin(),arr.end());
     for(int i=0;i<6;i++){
       sum+=(-1*arr[i]);
     }
     cout<<sum+arr[6]<<"\n";
    }
    return 0;
}