#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
       if(n<k)cout<<1<<"\n";
       else {
        int p=1;
        while(p+k<=n){
            p=p+k;
        }
        cout<<p<<"\n";
       }
       
    }
    return 0;
}