#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        string s,r;
        cin>>s>>r;
        int n=s.size(),m=r.size();
        vector<int>frq(26,0);
        int j=0;
        for(int i=0;i<m;i++){
            frq[r[i]-'A']++;
        }
        for(int i=n-1;i>=0;i--){
           if(frq[s[i]-'A']>0)frq[s[i]-'A']--;
           else s[i]='.';
        }
        string final_string="";

        for(int i=0;i<n;i++){
            if(s[i]!='.'){
                final_string+=s[i];
            }
        }
        if(final_string==r){
            cout<<"YES"<<"\n";
        }else{
            cout<<"NO"<<"\n";
        }
    }
    return 0;
}