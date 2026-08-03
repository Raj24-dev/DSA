#include<bits/stdc++.h>
using namespace std;
int solve(string s,char c1,char c2){
    int p=s.size();
    int j=-1,k=-1;
    for(int i=p-1;i>=0;i--){
        if(s[i]==c2){
            j=i;
            break;
        }
    }
    if(j==-1)return p;
    for(int i=j-1;i>=0;i--){
        if(s[i]==c1){
           k=i;
           break;
        }

    }
    if(k==-1)return p;
    return (p-1-j)+(j-1-k);
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        string s;cin>>s;
        int n=s.size();
        vector<pair<char,char>>target={
            {'0','0'},
            {'5','0'},
            {'2','5'},
            {'7','5'}
        };
       int mini = n;
       for(int i=0;i<target.size();i++)
       mini=min(mini,solve(s,target[i].first,target[i].second));
       cout<<mini<<"\n";
        }
    return 0;
}