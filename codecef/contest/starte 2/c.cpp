#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--){
        int n,l,r;
        cin>>n>>l>>r;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int left=0,right=0;
        for(int i=0;i<l-1;i++){
            left+=arr[i];
        }
        for(int i=r;i<n;i++){
            right+=arr[i];
        }
        left>right?cout<<left<<"\n":cout<<right<<"\n";

    }
    return 0;
}