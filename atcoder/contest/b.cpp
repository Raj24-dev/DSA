#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    char c;
    cin>>n;
    cin>>c;
    int s;
    vector<vector<char>>v(n,vector<char>(5));
    for(int i=0;i<n;i++){
      for(int j=0;j<5;j++){
        cin>>v[i][j];
      }
    }
    if(c=='A')s=0;
    else if(c=='B')s=1;
    else if(c=='C')s=2;
    else if(c=='D')s=3;
    else s=4;
    bool flag =false;
    for(int i=0;i<n;i++){
        
           if(v[i][s]=='o'){
              flag=true;
              break;
           }
        
    }
    if(flag)cout<<"Yes"<<"\n";
    else cout<<"No"<<"\n";

    return 0;
}