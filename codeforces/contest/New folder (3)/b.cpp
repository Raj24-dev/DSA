#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        stack<int>st;
        vector<bool>p(n+1,0);
        for(int i=0;i<s.size();i++){
            int doc=i+1;
            int c=s[i];
            if(c=='1'){
                st.push(doc);
            }else if(c=='2'){
             if(!st.empty()){
                p[st.top()]=true;
                st.pop();
             }else{
                p[doc]=true;
             }
            }else{
                 p[doc]=true;
            }
        }
        vector<int>not_p;
        for(int i=1;i<=n;i++){
            if(!p[i])not_p.push_back(i);
        }
        cout<<not_p.size()<<"\n";
        for(int i=0;i<not_p.size();i++){
            cout<<not_p[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}