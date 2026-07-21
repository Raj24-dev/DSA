#include<bits/stdc++.h>
using namespace std;

void setIO(string name = "") {
ios_base::sync_with_stdio(0);
cin.tie(0);
if (name.size()) {
freopen((name + ".in").c_str(), "r", stdin);
freopen((name + ".out").c_str(), "w", stdout);
}
}
int main(){
    setIO("pails");

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int x,y,m;
    cin>>x>>y>>m;
    int c1=(m/x);
    int c2=(m/y);int maxi=0;
    for(int i=0;i<=c1;i++){
        for(int j=c2;j>=0;j--){
          int p=i*x+j*y;
          if(p>maxi&&p<=m){
            maxi=p;
          }
        }
    }
    cout<<maxi<<"\n";
    return 0;
}