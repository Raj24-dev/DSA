#include<bits/stdc++.h>
using namespace std;
bool f(string &p,string &q){
    int n=p.size(),m=q.size();
     if(m>n)return false;
   vector<int>arr(26,0);
   for(int i=0;i<n;i++)arr[p[i]-'a']++;
   for(int i=0;i<m;i++){
     if(arr[q[i]-'a']==0)return false;
     arr[q[i]-'a']--;
   }
    string target="six";
    for (char c:target) {
        if (arr[c-'a'] == 0)
            return false;

        arr[c-'a']--;
    }
    for (int x:arr) {
        if (x!= 0)
            return false;
    }
   return true;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        string p,q;
        cin>>p>>q;
        f(p,q)?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
       
    }
    return 0;
}