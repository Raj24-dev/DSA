#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n;cin>>n;long long five=0;long long k=5;
    while(n>=k){
      five+=n/k;
      k*=5;
    }
    cout<<five<<"\n";
    
    return 0;
}