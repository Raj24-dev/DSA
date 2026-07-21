#include<bits/stdc++.h>
using namespace std;
bool f(string t,string s){
    int n=t.size(),m=s.size();
    if(n!=m)return false;
    reverse(s.begin(),s.end());
    for(int i=0;i<n;i++){
        if(t[i]!=s[i]){
            return false;
        }
    }
    return true;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string t,s;
    cin>>t>>s;
    f(t,s)?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
   
    return 0;
}