#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int k,n;
     cin>>k>>n;
     vector<vector<int>>arr(k,vector<int>(n));
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
     }
    
    return 0;
}