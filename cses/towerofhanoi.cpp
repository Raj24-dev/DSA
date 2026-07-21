#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>moves;
void f(int n,int src,int dst,int help){
      if(n==0){
       return;
      }else{
      f(n-1,src,help,dst);
      moves.push_back({src,dst});
     f(n-1,help,dst,src);}
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    int n;cin>>n;
    f(n,1,3,2);
    cout<<moves.size()<<"\n";
    for(auto it: moves){
        cout<<it.first<<" "<<it.second<<"\n";
    }
    return 0;
}