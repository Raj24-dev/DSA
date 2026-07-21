#include<bits/stdc++.h>
using namespace std;
long long solve(long long n){
   return (n-1)*(n+4)*(n*n-3*n+4)/2;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     long long n;cin>>n;
    //  long long x=2,y=3;
    //  if(n==1){cout<<0<<"\n";return 0;}
    //  if(n==2){cout<<0<<"\n"<<6;return 0;}
    //  cout<<0<<"\n"<<6<<"\n";
    //  for(long long i=1;i<n-1;i++){
    //      x=x+i*2;
    //      y=y+3+i;
    //      cout<<x*y<<"\n";
    //  }
    for(int i=1;i<=n;i++)
    cout<<solve(i)<<"\n";
    
    return 0;
}