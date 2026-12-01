#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    int l=0,r=n-1;
    int sum=0;
    while(l<r){
      int s=0;
      sum+=2*arr[r];
      while(l<r&&s+arr[l]<arr[r]){
        s+=arr[l];
        l++;
      }
      l++; 3
    }
    cout<<sum<<"\n";
    return 0;
}