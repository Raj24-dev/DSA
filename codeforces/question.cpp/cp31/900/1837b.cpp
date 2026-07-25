#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        set<int>st;
        int j=0;
        st.insert(0);
        for(int i=0;i<n;i++){
            if(i>0&&s[i]==s[i-1])j++;
            else j=1;
            st.insert(j);
        }
        cout<<st.size()<<"\n";
    }
    return 0;
}