#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
       if(n%k){
        cout<<1<<"\n"<<n<<"\n";
       }else{
        cout<<2<<"\n"<<1<<" "<<n-1<<"\n";
       }
    }
    return 0;
}