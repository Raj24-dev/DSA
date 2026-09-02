#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
          vector<long long>arr(n);
          vector<long long>brr(m);
          for(int i=0;i<n;i++)cin>>arr[i];
          for(int i=0;i<m;i++)cin>>brr[i];
         long long a=arr[0];
         long long b= brr[0];
         a+n>=b+m?cout<<1<<"\n":cout<<2<<"\n";

    }
    return 0;
}