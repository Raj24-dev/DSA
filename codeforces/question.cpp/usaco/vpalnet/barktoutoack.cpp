#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string ans;
    cin>>ans;
    int n;
    cin>>n;
    bool exact=false;
    bool first=false;
    bool second=false;
    while(n--){
      string s;
      cin>>s;
      if(s==ans)exact=true;
      if(s[1]==ans[0])first=true;
      if(s[0]==ans[1])second=true;    
    }
    if(exact || (first&&second))cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
    
   
    return 0;
}