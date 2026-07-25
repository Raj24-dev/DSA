#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int m,d;
    cin>>m>>d;
    string s;
    cin>>s;
    int count=0;
    for(int i=0;i<m;i++){
      bool flag=false;
      for(int j=i;j>=max(0,i-d);j--){
        if(s[j]=='G'){
            flag=true;
        }
      }
      for(int j=i;j<=min(m-1,i+d);j++){
        if(s[j]=='G'){
            flag=true;
        }
      }
      if(!flag)count++;
       
    }
    cout<<count<<"\n";
   
    return 0;
}