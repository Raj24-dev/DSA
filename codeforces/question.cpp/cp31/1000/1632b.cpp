#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        n=n-1;
        int p=1<<(31-__builtin_clz(n));
        for(int i=p-1;i>=0;i--){
            cout<<i<<" ";
        }
        for(int i=p;i<=n;i++)cout<<i<<" ";
        cout<<"\n";
    }
    return 0;
}