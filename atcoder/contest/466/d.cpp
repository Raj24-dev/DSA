#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m;cin>>n>>m;
   vector<pair<int,int>>arr(m);
    for(auto &it: arr){
      cin>>it.first>>it.second;
    }
    vector<int>clearedrow(m);
    vector<int>clearedcol(m);
    int ans=0;
    for(int i=m-1;i>=0;i++){
      int r=arr[i].first;
      int c=arr[i].second;
      if(!clearedrow[r]||!clearedcol[c]){
          ans++;
      }
      clearedcol[c]=true;
      clearedrow[r]=true;
  }
    cout<<ans<<"\n";
    return 0;
}