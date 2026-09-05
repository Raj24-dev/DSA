#include<bits/stdc++.h>
using namespace std;
int dr[] = {-1, 1, 0, 0};
int dc[] = {0, 0, -1, 1};
 void dfs(int r,int c,int n,int m, vector<vector<char>>&arr,vector<vector<bool>> &vis){
    vis[r][c]=true;
    for(int k=0;k<4;k++){
        int nr=r+dr[k];
        int nc=c+dc[k];
        if(nr>=0&&nr<n&&nc>=0&&nc<m){
          if(arr[nr][nc]=='.'&&!vis[nr][nc]){
            dfs(nr,nc,n,m,arr,vis);
          }
        }
    }

 }

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     int n,m;cin>>n>>m;
     vector<vector<char>>arr(n,vector<char>(m,'#'));
     vector<vector<bool>> vis(n, vector<bool>(m, false));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int rooms=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           if(arr[i][j]=='.'&&!vis[i][j]){
            dfs(i,j,n,m,arr,vis);
            rooms++;
           }
        }
    }
    cout<<rooms<<"\n";
   
    return 0;
}