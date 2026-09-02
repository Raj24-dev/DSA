#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
      
    int n;cin>>n;
    vector<long long>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    long long maxi=1,r=1,l=0;
    while(r<n){
    if(arr[r-1]<=arr[r]){
        maxi=max(maxi,r-l+1);
    }else{
        l=r;
    }
    r++;
    }
    cout<<maxi<<"\n";
    
    return 0;
}