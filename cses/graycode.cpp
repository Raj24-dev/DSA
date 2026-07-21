#include<bits/stdc++.h>
using namespace std;
void f(string s,int n,bool isReverse){
    if(s.size()==n){
       cout<<s<<"\n";
       return;
    }
   if(!isReverse){
    f(s+"0",n,false);
    f(s+"1",n,true);
   }else{
    f(s+"1",n,false);
    f(s+"0",n,true);

   }
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;
    cin>>n;
    string s="";
   // vector<string>s={"0","1"};
    // for(int i=1;i<n;i++){
    //     int p= s.size();
    //     for(int j=p-1;j>=0;j--){
    //         string q="1"+s[j];
    //         s.push_back(q);
    //         s[j]="0"+s[j];
    //     }

    // }
    // for(auto it:s){
    //     cout<<it<<"\n";
    // }
    f("",n,false);
    return 0;
}