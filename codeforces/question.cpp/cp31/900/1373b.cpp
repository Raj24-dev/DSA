#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        string s;
        cin>>s;
       int count1=0,count0=0,n=s.size();
       for(int i=0;i<n;i++){
        if(s[i]=='1')count1++;
        else count0++;
       }
       int mini=min(count0,count1);
       if(mini%2!=0)cout<<"DA"<<"\n";
       else cout<<"NET"<<"\n";
       
    }
    return 0;
}