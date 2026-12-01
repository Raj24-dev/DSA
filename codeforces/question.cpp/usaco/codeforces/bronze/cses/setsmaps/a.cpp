#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    map<long long,long long>mpp;
    int n;cin>>n;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        if(x==0){
            long long k,v;
            cin>>k>>v;
            mpp[k]=v;
        }else{
            long long k;cin>>k;
            cout<<mpp[k]<<"\n";
        }
    }
    return 0;
}