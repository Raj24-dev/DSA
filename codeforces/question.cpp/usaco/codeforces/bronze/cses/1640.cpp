#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n,x;cin>>n>>x;
    map<long long,long long>mpp;
    for(int i=0;i<n;i++){
        long long p;cin>>p;
        if(mpp.count(x-p)){
            cout<<i+1<<" "<<mpp[x-p]<<" "<<"\n";
            return 0;
        }
        mpp[p]=i+1;
    }
    cout<<"IMPOSSIBLE"<<"\n";
    
}