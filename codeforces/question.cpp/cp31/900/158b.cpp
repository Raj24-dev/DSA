#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int l=0,r=n-1,len=0;
    sort(arr.begin(),arr.end());
    while(l<=r){
     int capacity = 4 - arr[r]; 
     r--;
        while (l <= r && arr[l] <= capacity) {
            capacity -= arr[l];
            l++;
        }
        len++;
    }
    cout<<len<<"\n";
    return 0;
}