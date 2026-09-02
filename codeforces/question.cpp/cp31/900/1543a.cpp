#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long diff=abs(a-b);
        if(diff>=2){
            cout<<diff<<" "<<min(a%diff,diff-(a%diff))<<"\n";

        } 
        else {
         cout<<diff<<" "<<0<<"\n";
        }
    }
    return 0;
}