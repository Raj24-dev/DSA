#include<bits/stdc++.h>
using namespace std;
void f(int n,int k,string s){
    map<int,int>mpp;
    for(int i=0;i<n;i++){
        mpp[s[i]]++;
    }
    int odd=0;
    for(auto it:mpp){
        if(it.second%2!=0)odd++;
    }
    if(odd-1<=k)cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
}

int main(){

ios::sync_with_stdio(false);

cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;cin>>s;
        f(n,k,s);
    }
    return 0;
}
