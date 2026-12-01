#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        vector<vector<int>>arr(m,vector<int>(n,0));
        for(int j=0;j<n;j++){
            for(int i=0;i<m;i++){
                cin>>arr[i][j];
            }
        }
        long long sum =0;
        for(int i=0;i<m;i++){
            sort(arr[i].begin(),arr[i].end());
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                sum-= 1LL *arr[i][j]*(n-j-1);
                sum+= 1LL *arr[i][j]*(j);
            }
        }
        cout<<sum<<"\n";
    }
    return 0;
}  