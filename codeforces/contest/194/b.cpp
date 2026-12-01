#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long x,y,k;
        cin>>x>>y>>k;
        long long d=y-x;
        if(d==0){
            cout<<0<<"\n";
            continue;
        }

        long long sum=0;
        while(k>0){
            if(x>d){
                sum+=d*k;
                break;
            }

            long long  q=d/x;
            long long max_same=d/q;
            long long steps=min(k,max_same-x+1);

            long long first=x;
            long long last=x+steps-1;
            long long sumx=(first+last)*steps/2;

            sum+=steps*d-q*sumx;
            x+=steps;
            k-=steps;
        }
        cout<<sum<<"\n";
    }
    return 0;
}