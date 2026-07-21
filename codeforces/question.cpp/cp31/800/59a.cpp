#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

string s;
cin>>s;
int countl=0,countu=0;
int n=s.size();
for(int i=0;i<n;i++){
    if(s[i]>=97&&s[i]<=122)countl++;
    else countu++;
}
if(countl>=countu){
    for(auto &it: s)
    it=tolower(it);
}
else {
      for(auto &it: s)
    it=toupper(it);
}
cout<<s;

    return 0;
}