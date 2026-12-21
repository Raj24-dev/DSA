#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,x;cin>>n>>x;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<long long>factors;
       for(int i=2;i<=x/i;i++){
          if(x%i==0){
            factors.push_back(i);
          }
          while(x%i==0){
            x=x/i;
          }
       }
       if(x>1)factors.push_back(x);

       long long ans=0;
       for(auto p: factors){
        long long sum=0;
        for(int i=0;i<n;i++){
            if(arr[i]%p==0){
                sum+=arr[i];
            }
        }
        ans=max(ans,sum);
       }
       cout<<ans<<"\n";
        
    }
    return 0;
}
