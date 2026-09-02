#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;cin>>s;
    bool flag=false;
    for(int i=1;i<s.size();i++){
        if(!isupper(s[i])){
            flag=true;
        }
    } 
    if(!flag){
         for(int i=0;i<s.size();i++){
            if(islower(s[i])){
                s[i]=toupper(s[i]);
            }
           else if(isupper(s[i])){
                s[i]=tolower(s[i]);
            }
         }
    } 
    cout<<s<<"\n";
   
    return 0;
}