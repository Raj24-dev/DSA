#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    long long count=0;
    long long n;cin>>n;
    if(n<=5)cout<<1<<"\n";
    else{
        while(n>5){
            n-=5;
            count++;
        }
        if(n>0)count++;
        cout<<count<<"\n";
    }
    return 0;
}