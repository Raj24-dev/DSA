#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        bool z=0,o=0,flag=false;
        for(int i=0;i+1<n;i++){
            if(s[i]=='0')z=true;
            if(s[i]=='1')o=true;
            if((s[i]!=s[i+1])&&(z==true&&o==true)){
                cout<<s.substr(0,i+1)<<"\n";
                flag=true;
                break;
            }
        }
       if(!flag) cout<<s<<"\n";
    }
    return 0;
}