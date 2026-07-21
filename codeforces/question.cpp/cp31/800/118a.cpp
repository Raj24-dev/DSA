#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s,p;cin>>s;
    int n=s.size();
    for(int i=0;i<n;i++){
        char q= tolower(s[i]);
      if(q!='a'&&q!='e'&&q!='i'&&q!='o'&&q!='u'&&q!='y'){
        p=p+'.'+q;
      }
    }
    cout<<p<<"\n";
    return 0;
}