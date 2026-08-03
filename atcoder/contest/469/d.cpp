#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>arr(m);
    map<int,int>mpp;
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
       arr[i].first=x;
       arr[i].second=y;
       if(x<y){
        mpp[x]++;
        mpp[y]++;
    }
   int 
    

    }
    
    return 0;
}