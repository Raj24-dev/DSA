#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int m=INT_MAX;
        long long k=0;
        int s=INT_MAX;
        while(n--){
          vector<int>arr(n); 
          sort(arr.begin(),arr.end());
          m=min(m,arr[0]);
          k+=arr[1];
          s=min(s,arr[1]);
        }
        cout<<m+k-s<
    }
    return 0;
}