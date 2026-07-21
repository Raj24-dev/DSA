#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<vector<int>>arr(n,vector<int>(n,-1));
    vector<int>dr={-2,-2,-1,-1,1,1,2,2};
    vector<int>dc={-1,1,-2,2,-2,2,-1,1};
    queue<pair<int,int>>q;
    arr[0][0]=0;
    q.push({0,0});
   while(!q.empty()){
    int r=q.front().first;
    int c=q.front().second;
    q.pop();
    for(int i=0;i<8;i++){
        int nr=r+dr[i];
        int nc=c+dc[i];
        if(nr>=0&&nr<n&&nc>=0&&nc<n&&arr[nr][nc]==-1){
            arr[nr][nc]=arr[r][c]+1;
            q.push({nr,nc});
        }
    }
   }
   for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << (j == n - 1 ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}