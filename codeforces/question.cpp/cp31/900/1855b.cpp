#include<bits/stdc++.h>
using namespace std;
long long f(long long n){
    long long i=1;
    while(true){
       if(n%i!=0)return i-1;
       i++; 
    }
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    
    int t;cin>>t;
    while(t--){
        long long n;
        cin>>n;
        cout<<f(n)<<"\n";
    }
    return 0;
}