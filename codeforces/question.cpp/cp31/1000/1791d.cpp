#include<bits/stdc++.h>
using namespace std;
vector<int>pre(string s){
    vector<int>pre(s.size());
    pre[0]=1;
    set<char>st;
    st.insert(s[0]);
    for(int i=1;i<s.size();i++){
        
       if(st.count(s[i])){
         pre[i] = pre[i-1];
       }else{
         pre[i] = pre[i-1] + 1;
       }
       st.insert(s[i]);
    }
    return pre;
}
vector<int>suff(string s){
    vector<int>suff(s.size(),1);
    set<char>st;
    for(int i=s.size()-1;i>=0;i--){
        
       st.insert(s[i]);
        suff[i]=st.size();
       
    }
    return suff;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        vector<int>pref(n+1,0);
        vector<int>suff(n+1,0);
        int maxi=0;
        unordered_set<int>st;
         for(int i=s.size();i>=1;i--){
          st.insert(s[i-1]);
           suff[i]=st.size();
       
          }
          st.clear();
          for(int i=1;i<=n;i++){
          st.insert(s[i-1]);
           pref[i]=st.size();
       
          }
        for(int i=0;i<n;i++){
           maxi=max(maxi,pref[i]+suff[i+1]);
        }
        cout<<maxi<<"\n";
        
    }
    return 0;
}