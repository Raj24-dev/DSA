#include<bits/stdc++.h>
using namespace std;
string f(int n,int k){
  if(n-k<=1)return "-1";
   int zeroes=n%2==0?n/2:n/2+1;
   int ones=n-zeroes;
   string ans="";
   int tblock=n-k;
   int z=ceil(tblock/2.0);
   int o=floor(tblock/2.0);
   if(zeroes<z || ones<o)return "-1";
   int remz=zeroes-z;
   int remo=ones-o;
   ans+=string(1+remz,'0')+string(1+remo,'1');  
     for(int i=3;i<=tblock;i++){
       if(i%2==0){
           ans.push_back('1');
   }else{
    ans.push_back('0');
   }
}
return ans;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        
        cout<<f(n,k)<<"\n";
    }
    return 0;
}