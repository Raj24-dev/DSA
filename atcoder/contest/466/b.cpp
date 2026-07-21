#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    unordered_map<int,int>mpp;
    for(int i=0;i<n;i++){
        int c;cin>>c;
        int s;cin>>s;
        if(mpp.find(c)!=mpp.end()){
            mpp[c]=max(s,mpp[c]);
        }
        else{
            mpp[c]=s;
        }
    }
    for(int k=1;k<=m;k++){
        if(mpp.find(k)!=mpp.end()){
            cout<<mpp[k]<<" ";
        }
        else cout<<-1<<" ";
    }
    return 0;
}