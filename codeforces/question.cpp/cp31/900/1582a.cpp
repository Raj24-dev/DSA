#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        int count0=0;
        int count1=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x==1)count1++;
            if(x==0)count0++;
        }
      (count0==0)?cout<<count1<<"\n": cout<<count1*(1LL<<count0)<<"\n";

    }
    return 0;
}