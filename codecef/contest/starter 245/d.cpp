#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,x;cin>>n>>x;
        string s(3*n,'-');
        int y=3*n-x;
        for(int i=0;i<n;i++){
            if(y>=2){
                s[i]=s[i+n]='0';
                y-=2;
            }else if(y==1){
                s[i]='0';
                y--;
            }
        }
        for(int i=0;i<3*n;i++){
            if(s[i]=='-'){
                if(y>0){
                    s[i]='0';
                    y--;
                }else{
                    s[i]='1';
                }
            }
        }
        
     cout<<s<<"\n";
    }
    return 0;
}