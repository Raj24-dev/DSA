#include<bits/stdc++.h>
using namespace std;
void f(int n,int m,vector<long long>&arr,vector<long long>&brr){
      sort(brr.begin(),brr.end());
      long long maxi=0;
      long long current=1;
      for(int i=0;i<m;i++){
        long long sum=0;
        for(int j=current;j<=brr[i];j++){
            sum+=arr[j];
        }
        maxi+=abs(sum);
        current=brr[i]+1;
      }
      for(int i=current;i<=n;i++){
        maxi+=arr[i];
      }
      cout<<maxi<<"\n";

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,m;
        cin>>n>>m;
        vector<long long>arr(n+1);
        for(int i=1;i<=n;i++)cin>>arr[i];
        vector<long long>brr(m);
        for(int i=0;i<m;i++)cin>>brr[i];
       f(n,m,arr,brr);

    }
    return 0;
}