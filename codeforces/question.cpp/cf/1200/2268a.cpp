#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<int> arr(n+1,0);
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
       int p=min(k-1,n-k+1);long long ans=0;
       for(int i=1;i<=p;i++){
            ans+=max(arr[i],arr[n-i+1]);
       }
       for(int i=k;i<=n-k+1;i++){
          ans+=arr[i];
       }
       cout<<ans<<"\n";
    }
    
    return 0;
}