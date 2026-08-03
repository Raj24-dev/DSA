#include<bits/stdc++.h>
using namespace std;
string f(string &s){
   for(int i=0;i<s.size();i++){
    if(s[i]=='0'){
        s.erase(i,1);
        break;
    }
   }
   for(int i=0;i<s.size();i++){
    if(s[i]=='1'){
        s.erase(i,1);
        break;
    }
   }
   return s;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        string s;cin>>s;
        cout<<f(s)<<"\n";
    }
    return 0;
}