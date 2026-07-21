#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
       int n;
       cin>>n;
       string s;
       cin>>s;
       int l=0,r=n-1;
       while(l<=r){
        if(s[l]==s[r]){
            break;
        }
        l++;r--;
       }
       if(r==l)cout<<1<<"\n";
       else if(r<l)cout<<0<<"\n";
       else cout<<r-l+1<<"\n";
    }
    return 0;
}