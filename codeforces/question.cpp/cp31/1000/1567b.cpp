#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int c=b;
        int n=a-1;
        int xor1=0;
       if(n%4==0)xor1=n;
       else if(n%4==1)xor1=1;
       else if(n%4==2)xor1=n+1;
       else xor1=0;
        if(xor1==b)cout<<a<<"\n";
        else {
            int req_xor=xor1^c;
            if(req_xor==a)cout<<a+2<<"\n";
            else cout<<a+1<<"\n";

        }

    }
    return 0;
}