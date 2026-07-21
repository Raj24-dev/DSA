#include<bits/stdc++.h>
using namespace std;
void f(int n){
   for(int i=1;i<=n;i+=2){
    cout<<i+1<<" "<<i<<" ";
   }
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        f(n);
    }
    return 0;
}