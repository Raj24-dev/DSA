#include<bits/stdc++.h>
using namespace std;
int f(string s){
    int n=s.size();
   int first=s[0]-'0';
   int ans=(n-1)*9+first;
   cout<<ans<<"\n";
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
// vector<int>arr;
// for(int i=1;i<=999999;i++){
//     string s =to_string(i);
//     arr.push_back(f(s));
// }
int t;cin>>t;
while(t--){
string n;cin>>n;
f(n);
}
    
    return 0;
}