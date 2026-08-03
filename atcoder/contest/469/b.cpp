#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    string s;
    cin>>s;
    int count=0;
    for(int i=0;i<n;i++){
        if(s[i]=='x'){
            if((i-1<0||s[i-1]=='x')&&(i+1==n||s[i+1]=='x'))count++;
        }
    }
    cout<<count<<"\n";
    return 0;
}