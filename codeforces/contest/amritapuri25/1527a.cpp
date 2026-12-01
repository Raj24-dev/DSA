#include<bits/stdc++.h>

using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        long long n;cin>>n;
        while(n){
            int p=n-1;
            n=n&(n-1);
            if(n==0){
                cout<<p<<"\n";
            }
        }
    }

    return 0;
}