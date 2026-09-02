#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;
    cin>>s;
    int i=2;
    while(i<s.size()){
     if(s[i-2]=='W'&&s[i-1]=='U'&&s[i]=='B'){
        s[i-2]='.';
        s[i-1]='.';
        s[i]='.';
     }
     i++;
    }
    i=0;
    while(i<s.size()&&(s[i]=='.')){
     i++;
    }
    while(i<s.size()){
      if(s[i]!='.'){
        cout<<s[i];
        i++;
      }
      else {
        cout<<" ";
        while(s[i]=='.'&& i<s.size())i++;
      }
  
    }
    return 0;
}