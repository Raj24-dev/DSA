#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;string s;
        cin>>s;
        int count=1;
        for(int i=1;i<s.size();i++){
            if(s[i]==s[0]){
             count++;
            }
            else break;
        }
        cout<<count<<"\n";
    }
    return 0;
}