#include<bits/stdc++.h>
using namespace std;
int solve(string s){
    int non=1;
   for(int i=1;i<s.size();i++){
            if(s[i]!=s[i-1])non++;
        }
        if(non==2)return 2;
        return 1; 
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;int non=0;
        cout<<solve(s)<<"\n";
    }
    return 0;
}