#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;string s;
        cin>>s;
        int l=0,r=n-1;
        int maxi=0,curr=0;
        for(int i=0;i<n;i++){
            if(s[i]=='#'){
                curr++;
                maxi=max(maxi,curr);
            }
            else{
                curr=0;
            }
        }
        if(maxi==0){
            cout<<0<<"\n";
        }else{
            cout<<(maxi+1)/2<<"\n";
        }

    }
    return 0;
}