#include<bits/stdc++.h>
using namespace std;
void f(long long n, long long k){
    long long p=((n+1)/2);
    vector<long long>arr;
    if(p>=k){
        cout<<2*k-1<<"\n";
    }else{
       k=k-p;
       cout<<2*k<<"\n";
    }
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n,k;
    cin>>n>>k;
    f(n,k);
    return 0;
}