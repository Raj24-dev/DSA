#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long t;cin>>t;
    while(t--){
        long long x,n;
        cin>>x>>n;
        long long r=n%4;
        long long d=0;
        if(r==1){
            d=-n;
        }else if(r==2){
            d=1;
        }else if(r==3){
            d=n+1;
        }else if(r==0){
            d=0;
        }

        if(x%2!=0){
            d=-d;
        }
        cout<<x+d<<"\n";
       

    }
    // while(t--){
    //     unsigned long long x,n;
    //     cin>>x>>n;
    //    unsigned long long i=1;
    //     while(n--){
    //         if(x%2==0)x-=i;
    //         else x+=i;
    //         i++;
    //     }
    //     cout<<x<<"\n";

    // }
    return 0;
}