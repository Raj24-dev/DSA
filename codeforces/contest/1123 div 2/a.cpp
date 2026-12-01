#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        char c;
        cin>>c;
        string s;
        cin>>s;int count=0;
       int l=0,r=n-1;
       while(l<=r){
            if(s[l]!=s[r]){
                if(s[l]==c||s[r]==c)count++;
                else count+=2;
            }
            l++;r--;
       }
        cout<<count<<"\n";
    }
    return 0;
}