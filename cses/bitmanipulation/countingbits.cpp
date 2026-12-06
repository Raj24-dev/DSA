#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

   long long n;cin>>n;
   long long count=0;
   while(n>1){
    int x=63-__builtin_clzll(n);
       count+=(long long)x<<(x-1);
       n-=1LL<<x;
       count+=n+1;
   }
   cout<<count+n;
    return 0;
}