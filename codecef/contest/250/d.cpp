#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long positive =0,maxi=0;
        int   prev=0;
        for(int i=1;i<n;i++){
            if(arr[i]>0){
                positive+=arr[i]-i+prev;
                prev=i;
                maxi=max(positive,maxi);
            }
            
        }
        if(positive>0)cout<<maxi<<"\n";
        else cout<<0<<"\n";
    }
    return 0;
}