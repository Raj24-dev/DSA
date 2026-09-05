#include<bits/stdc++.h>
using namespace std;



int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
  
    int n,m;cin>>n>>m;
    vector<vector<int>>adj(n);
    vector<vector<bool>>vis(n,vector<bool>(m,false));
   
        for(int j=0;j<m;j++){
            int a,b;
            cin>>a>>b;
            adj[a].push_back(b);
            adj[b].push_back(a); 
        }
    for(int i=1;i<n;i++){
       
    }
    return 0;
} 