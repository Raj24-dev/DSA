#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;
    string s;
    cin>>n;cin>>s;
    vector<int>ans(n);bool rev=false;
    int l=0,r=n-1;
    for(int i=n;i>=1;i--){
       char ch=s[i-1];
       if(!rev){
         if(ch=='o'){
            ans[l++]=i;
            rev=!rev;
         }else{
            ans[r--]=i;
         }
       }else{
        if(ch=='o'){
            ans[r--]=i;
            rev=!rev;
         }else{
            ans[l++]=i;
         }
       }
    }
    for(auto it:ans)cout<<it<<" ";
    cout<<"\n";
    return 0;
}