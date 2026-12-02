#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        
        vector<int>w(n,0);
        w[0]=(s[0]=='W');
        for(int i=1;i<n;i++){
            if(s[i]=='W'){
                 w[i]=w[i-1]+1;
            }else{
                w[i]=w[i-1];
            }
        }
        int ans=w[k-1];
        for(int i=k;i<n;i++){
           ans=min(ans,w[i]-w[i-k]); 
        }
        cout<<ans<<"\n";
    }
    return 0;
}