#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        long long a=k/(n-1);
        long long b=a*(n-1);
        if(b==k){
            cout<<a*n-1<<"\n";
        }else{
            long long c=a*n;
            long long  rem= k-b;
            cout<<c+rem<<"\n";
        }

    }
    return 0;
}