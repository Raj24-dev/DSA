#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;
    cin>>s;
    vector<char>v;
    for(int i=0;i<s.size();i++){
      if(s[i]!='+')  v.push_back(s[i]);
    }
    sort(v.begin(),v.end());int j=0;
    for(int i=0;i<s.size();i++){
        if(s[i]!='+') s[i]=v[j++];
        cout<<s[i];
    }

    return 0;
}