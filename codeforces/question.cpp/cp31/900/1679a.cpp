#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        unsigned long long  n;cin>>n;
        if(n%2!=0|| n<4){
            cout<<-1<<"\n";
            continue;
        }
        else{
            unsigned long long x = n/4;
           unsigned long long y=(n+6-1)/6;
            cout<<y<<" "<<x<<"\n";
        }
    }
    return 0;
}