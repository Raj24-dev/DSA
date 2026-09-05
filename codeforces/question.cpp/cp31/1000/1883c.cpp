#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        bool flag=false;
        int mini=INT_MAX;
        int even=0;
        for(int i=0;i<n;i++){
            if(arr[i]%2==0)even++;
            if(arr[i]%k==0){
                flag=true;
                break;
            }
            else{
                int diff=k-arr[i]%k;
               mini=min(mini,diff);
            }
        }
        if(k==4){
            int diff=max(0, 2-even);
            mini=min(mini, diff);
        }
        flag?cout<<0<<"\n":cout<<mini<<"\n";

    }
    return 0;
}