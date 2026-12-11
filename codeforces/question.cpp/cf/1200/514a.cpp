#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;cin>>s;
    int n=s.size();
    for(int i=0;i<n;i++){
        if(s[i]>='5'){
            int p=s[i]-'0';
            int x=9-p;
            if(i==0&&x==0)
                continue;
            s[i]=x+'0';
        }
    }
    cout<<s<<"\n";
    return 0;
}