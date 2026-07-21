#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
  
    int  t;cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        string y="1";
   for(int i=0;i<n-1;i++){
       y+="0";
   }
     y+="1";
   cout<<y<<"\n";  
    }
    return 0;
}