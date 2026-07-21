#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;

        int total=0;
        int a=1;
        while(a<=n){
          int t=min(k,n/a);
          total+=t;
          n-=t*a;
          a*=2;
        }
        cout<<total<<"\n";
    }
    return 0;
}