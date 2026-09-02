#include<bits/stdc++.h>
using namespace std;
string f(int n,int m,vector<int>&alpha,vector<string>&abb){
    for(int i=0;i<m;i++){
            for(auto it:abb[i]){
               if(alpha[tolower(it)-'a']==0){
                
                 return "NO";
               } 
            }
        }
        return "YES";
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>alpha(97,0);
        vector<string>arr(n);
        for(int i=0;i<n;i++){
            string s;
            cin>>s;
            alpha[s[0]-'a']++;
        }
        vector<string>abb(m);
        for(int i=0;i<m;i++)cin>>abb[i];
        bool flag=false;
        // for(int i=0;i<m;i++){
        //     for(auto it:abb[i]){
        //        if(alpha[tolower(it)-'a']==0){
        //         cout<<"NO"<<"\n";
        //          continue;
        //        } 
        //     }
        // }
        // cout<<"YES"<<"\n";

        cout<<f(n,m,alpha,abb)<<"\n";
        
    }
    return 0;
}