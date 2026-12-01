#include<bits/stdc++.h>
using namespace std;


void dfs(int i,vector<bool>&vis,vector<vector<int>>&adj){
    vis[i]=1;
    for(auto it:adj[i]){
      if(!vis[it]){
        dfs(it,vis,adj);
      }
    }

}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
  
    int n,m;cin>>n>>m;
    vector<vector<int>>adj(n+1);
    vector<bool>vis(n+1,false);
   int count=0;
        for(int j=0;j<m;j++){
            int a,b;
            cin>>a>>b;
            adj[a].push_back(b);
            adj[b].push_back(a); 
        }
        int prev_node=-1;
        vector<pair<int,int>>ans;
    for(int i=1;i<=n;i++){
       if(!vis[i]){
        if(prev_node != -1){
                count++;
                ans.push_back({prev_node, i});
            }
        prev_node=i;
        dfs(i,vis,adj);
       }
    }
    cout<<count<<"\n";
    for(auto it: ans){
        cout<<it.first<<" "<<it.second<<"\n";
    }

    return 0;
} 