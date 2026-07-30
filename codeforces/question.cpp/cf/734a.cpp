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
        if(s[i]=='A'){
            count++;
        }
    }
    if(count>n-count)cout<<"Anton"<<"\n";
    else if(count==n-count)cout<<"Friendship"<<"\n";
    else cout<<"Danik"<<"\n";
    return 0;
}