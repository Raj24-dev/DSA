#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int r,y;
        cin>>r>>y;
        if(r==0)cout<<y/2<<"\n";
        else{
            int sent=r+(y-r)/2;
            cout<<sent<<"\n";
        }
    }
    return 0;
}