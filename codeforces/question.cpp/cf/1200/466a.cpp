#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m,a,b;
    cin>>n>>m>>a>>b;
    int sp=n/m;
    int rem=n-sp*m;
    int with_sp=sp*b+rem*a;
    int without_sp=n*a;
    int with_onlysp=((n+m-1)/m)*b;
    cout<<min({with_sp,without_sp,with_onlysp})<<"\n";
    return 0;
}