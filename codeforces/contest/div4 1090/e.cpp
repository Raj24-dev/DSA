#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }int j=n-1;
    int maxi=0;
    while(j>=0){
        int x=arr[j];
        for(int i=0;i<j;i++){
           maxi=max(maxi,arr[i]^x);
        }
        j--;
    }
    cout<<maxi<<"\n";
}
    return 0;
}