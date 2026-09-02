#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++){
        int r;
        cin>>r;
        arr[r]=i;
    }

   
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}