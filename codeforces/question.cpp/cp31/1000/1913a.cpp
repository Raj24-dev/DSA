#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        string s;
        cin>>s;
        int count1=0,count0=0,n=s.size();
        for(int i=0;i<s.size();i++){
           if(s[i]=='1'){
            count1++;
           }else{
            count0++;
           }
        }
        int len=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0'&&count1>0){
                count1--;
                len++;
            }else if(s[i]=='1'&&count0>0){
                count0--;
                len++;
            }else{
                break;
            }
        }
        cout<<n-len<<"\n";
    }
    return 0;
}