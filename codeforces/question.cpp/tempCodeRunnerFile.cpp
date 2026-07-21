#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string s1,s2;cin>>s1>>s2;
        string s=s1;int i=1;
        while(s.size()>25){
           if(s.contains(s2)){
             break;
           }
           s+=s;
           i++;
        }
        cout<<i<<"\n";
    }
    return 0;
}