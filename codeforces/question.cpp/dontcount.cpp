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
        string s=s1;int i=0; bool found=false;
        while(s.size()<=100){
            if(s.find(s2)!=string::npos){
             cout<<i<<"\n";
              found =true;
              break;
            }
            s+=s;
            i++;
        }
       if(!found)cout<<-1<<"\n";
    }
    return 0;
}