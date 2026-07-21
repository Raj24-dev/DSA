#include<bits/stdc++.h>
using namespace std;
long long solve(long long n){
   return (n-1)*(n+4)*(n*n-3*n+4)/2;
}
int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
     long long n;cin>>n;
    for(int i=1;i<=n;i++)
    cout<<solve(i)<<"\n";
    return 0;
}