#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        unsigned long long x,y,k;
        cin>>x>>y>>k;long long count=0;
       while(x!=y){
        if(x>y){
          x=x/k;
        }
        else{
           y=y/k;
        }
        count++;
       }
       cout<<count<<" ";
    }
    return 0;
}